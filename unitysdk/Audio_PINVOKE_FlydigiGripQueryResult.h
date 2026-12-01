#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int Audio_PINVOKE_FlydigiGripQueryResult_TypeDefinitionIndex = 96997;

struct alignas(8) Audio_PINVOKE_FlydigiGripQueryResult
{
	::System::String* path; // 0x10
	::System::Int32 supported; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* error; // 0x20
};
