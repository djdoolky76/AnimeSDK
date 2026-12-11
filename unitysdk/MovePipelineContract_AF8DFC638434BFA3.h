#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOVEPIPELINECONTRACT_AF8DFC638434BFA3__CTOR_OFFSET UNITYSDK_OFFSET(0xB288D70)

inline static constexpr unsigned int MovePipelineContract_AF8DFC638434BFA3_TypeDefinitionIndex = 6872;

struct alignas(8) MovePipelineContract_AF8DFC638434BFA3
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::MovePipelineStep E7463CBF5EA2F720; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* FF234AD3F764F6AB; // 0x20
	::System::String* E77ADE9303EA38A5; // 0x28

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::MovePipelineStep E7463CBF5EA2F720, ::System::String* FF234AD3F764F6AB, ::System::String* E77ADE9303EA38A5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MovePipelineStep, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_AF8DFC638434BFA3__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E7463CBF5EA2F720, FF234AD3F764F6AB, E77ADE9303EA38A5);
	}
};
