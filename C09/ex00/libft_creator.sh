# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    libft_creator.sh                                   :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/30 14:34:47 by acaldeir          #+#    #+#              #
#    Updated: 2025/09/30 15:19:10 by acaldeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#!/bin/sh

# This script compiles the source files in object files
# and groups (archives) them in a libft.a static library
# then removes (rm) the temporary object files

cc -c -Wall -Wextra -Werror *.c && ar rcs libft.a *.o && rm -f *.o