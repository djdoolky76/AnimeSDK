#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MomentAddCommentArgs_TypeDefinitionIndex = 6869;

	struct alignas(8) MomentAddCommentArgs
	{
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MomentGuid; // 0x18
		::System::String* Comment; // 0x20
		::System::UInt32 CommentId; // 0x28
	};
}
