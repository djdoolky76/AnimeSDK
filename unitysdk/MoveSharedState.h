#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOVESHAREDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D92990)

inline static constexpr unsigned int MoveSharedState_TypeDefinitionIndex = 21247;

struct alignas(8) MoveSharedState
{
	::System::String* name; // 0x10
	::MovePipelineStep writer; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* lifetime; // 0x20

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::MovePipelineStep B206610914361C19, ::System::String* AE668B8F14D6C190)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MovePipelineStep, ::System::String*))((::PBYTE)hIl2Cpp + MOVESHAREDSTATE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B206610914361C19, AE668B8F14D6C190);
	}
};
