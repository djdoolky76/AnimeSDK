#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace UnityEngine { class Material; }

#define OMBGBFDDNLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A1ECC0)
#define OMBGBFDDNLC_EDJLMEJGLPK_OFFSET UNITYSDK_OFFSET(0x14A1EF70)
#define OMBGBFDDNLC_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14A1EDF0)
#define OMBGBFDDNLC_NDAOICMCMCO_OFFSET UNITYSDK_OFFSET(0x14A1F1F0)
#define OMBGBFDDNLC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14A1EF80)
#define OMBGBFDDNLC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1EA20)

inline static constexpr unsigned int OMBGBFDDNLC_TypeDefinitionIndex = 47105;

class OMBGBFDDNLC : public ::System::Object
{
public:
	::UnityEngine::Material* DMJNHAHHIBA; // 0x10
	::FBHGBBPGIDE* BIMHFFJEMLA; // 0x18
	::UnityEngine::Material* _GHPMAEPCPNK_k__BackingField; // 0x20

	::System::Void _ctor(::FBHGBBPGIDE* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + OMBGBFDDNLC__CTOR_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBGBFDDNLC_DISPOSE_OFFSET))(this);
	}

	::System::Void EDJLMEJGLPK(::UnityEngine::Material* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + OMBGBFDDNLC_EDJLMEJGLPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBGBFDDNLC_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Material* NDAOICMCMCO()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBGBFDDNLC_NDAOICMCMCO_OFFSET))(this);
	}

	static ::UnityEngine::Material* NBKJJDCPCPM(::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + OMBGBFDDNLC_NBKJJDCPCPM_OFFSET))(DIBNAONEAPG);
	}
};
