#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOVEPIPELINECONTRACT_AE53F786B169B71F__CTOR_OFFSET UNITYSDK_OFFSET(0xB288D60)

inline static constexpr unsigned int MovePipelineContract_AE53F786B169B71F_TypeDefinitionIndex = 6871;

struct alignas(8) MovePipelineContract_AE53F786B169B71F
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::String* FF234AD3F764F6AB; // 0x18
	::MovePipelineStep A828DD6CB2B99A08; // 0x20

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::String* FF234AD3F764F6AB, ::MovePipelineStep A828DD6CB2B99A08)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MovePipelineStep))((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_AE53F786B169B71F__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, FF234AD3F764F6AB, A828DD6CB2B99A08);
	}
};
