#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

#define HALEMFPKLCF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x75D260)

inline static constexpr unsigned int HALEMFPKLCF_TypeDefinitionIndex = 81737;

struct alignas(8) HALEMFPKLCF
{
	::System::Boolean EFLNHLGOMEL; // 0x10
	::System::Byte _padding0[0x7];
	::UnityEngine::GameObject* PEEAIJLLEJB; // 0x18
	::System::UInt32 AJELNLILHPD; // 0x20

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALEMFPKLCF_OCBKAGJIFII_OFFSET))(this);
	}
};
