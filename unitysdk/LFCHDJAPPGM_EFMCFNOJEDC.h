#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LFCHDJAPPGM_EFMCFNOJEDC_ABHDBJJFLMM_OFFSET UNITYSDK_OFFSET(0x16536580)
#define LFCHDJAPPGM_EFMCFNOJEDC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16536050)
#define LFCHDJAPPGM_EFMCFNOJEDC_JHLMLDDJEAG_OFFSET UNITYSDK_OFFSET(0x165363E0)
#define LFCHDJAPPGM_EFMCFNOJEDC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16536530)
#define LFCHDJAPPGM_EFMCFNOJEDC__CTOR_OFFSET UNITYSDK_OFFSET(0x16536030)

inline static constexpr unsigned int LFCHDJAPPGM_EFMCFNOJEDC_TypeDefinitionIndex = 39477;

class LFCHDJAPPGM_EFMCFNOJEDC : public ::System::Object
{
public:
	::UnityEngine::Quaternion DGLDPDOBKLN; // 0x10
	::System::Single BIMCMCKNOEG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EFMCFNOJEDC__CTOR_OFFSET))(this);
	}

	::UnityEngine::Quaternion APNOPDLLKKA(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single HILCHFMJCHO)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EFMCFNOJEDC_APNOPDLLKKA_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, HILCHFMJCHO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EFMCFNOJEDC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void ABHDBJJFLMM(::UnityEngine::Quaternion KKJGCEOIAID)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EFMCFNOJEDC_ABHDBJJFLMM_OFFSET))(this, KKJGCEOIAID);
	}

	::UnityEngine::Quaternion JHLMLDDJEAG(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single HILCHFMJCHO)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EFMCFNOJEDC_JHLMLDDJEAG_OFFSET))(this, FFLAIGAGAOP, HILCHFMJCHO);
	}
};
