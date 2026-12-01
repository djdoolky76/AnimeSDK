#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GCKCGEGFLLF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x804B60)

inline static constexpr unsigned int GCKCGEGFLLF_TypeDefinitionIndex = 89184;

struct alignas(4) GCKCGEGFLLF
{
	::UnityEngine::Vector3 OHMAAEGCMOD; // 0x10
	::UnityEngine::Vector3 HAELAANHLGA; // 0x1C
	::UnityEngine::Vector3 KPBAOHCMADH; // 0x28
	::UnityEngine::Vector3 EMLLOBPOCDF; // 0x34
	::System::Single BOHJHADFKFB; // 0x40
	::System::Single EHCLCCNAMAB; // 0x44
	::System::Boolean EBAHCIHIFAM; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single LGFAGMJMFPN; // 0x4C
	::System::Int32 ACOAGCCHOEH; // 0x50

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKCGEGFLLF_OCBKAGJIFII_OFFSET))(this);
	}
};
