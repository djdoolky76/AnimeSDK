#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB_LNPLFNOJGAI_OFFSET UNITYSDK_OFFSET(0x7C2130)
#define IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7C2180)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB_TypeDefinitionIndex = 54803;

struct alignas(4) IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB
{
	::UnityEngine::Vector3 OBPAJFMEDLM; // 0x10
	::UnityEngine::Vector3 HKJDEGOMNDI; // 0x1C
	::UnityEngine::Vector3 EEBOPKGIPLL; // 0x28
	::System::Boolean AKMIPAILEAD; // 0x34

	::System::Single LNPLFNOJGAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB_LNPLFNOJGAI_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_JALKJKGEOGB_OCBKAGJIFII_OFFSET))(this);
	}
};
