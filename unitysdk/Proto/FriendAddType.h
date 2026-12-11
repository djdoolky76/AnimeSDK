#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendAddType_TypeDefinitionIndex = 28350;

	enum class FriendAddType : ::System::Int32
	{
		Normal = 0,
		DirectAdd = 1,
		PasserByFaceToFace = 2,
		PasserBySendLetter = 3,
	};
}
