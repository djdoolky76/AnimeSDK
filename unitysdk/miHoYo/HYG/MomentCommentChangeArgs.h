#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MomentCommentChangeArgs_TypeDefinitionIndex = 10886;

	struct alignas(8) MomentCommentChangeArgs
	{
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MomentGuid; // 0x18
		::System::UInt32 CommentId; // 0x20
		::System::UInt32 CommentUid; // 0x24
		::System::String* Comment; // 0x28
		::System::Int32 ReviewStatus; // 0x30
		::System::Int32 Reason; // 0x34
	};
}
