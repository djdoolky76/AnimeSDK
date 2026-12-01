#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Space.h"
#include "unitysdk/ILJBBOLPNBN.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define JKFIOFJNLIC_MFKLDFDBKBM_1_OFFSET UNITYSDK_OFFSET(0x19C4E4D0)
#define JKFIOFJNLIC_MFKLDFDBKBM_2_OFFSET UNITYSDK_OFFSET(0x19C4E540)
#define JKFIOFJNLIC_MFKLDFDBKBM_3_OFFSET UNITYSDK_OFFSET(0x19C4E5B0)
#define JKFIOFJNLIC_MFKLDFDBKBM_OFFSET UNITYSDK_OFFSET(0x19C4E460)

inline static constexpr unsigned int JKFIOFJNLIC_TypeDefinitionIndex = 70827;

class JKFIOFJNLIC : public ::System::Object
{
public:
	static ::ILJBBOLPNBN MFKLDFDBKBM(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::UnityEngine::Space NDGKDGKDLJL)
	{
		return ((::ILJBBOLPNBN(*)(::FluffyUnderware::Curvy::CurvySpline*, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + JKFIOFJNLIC_MFKLDFDBKBM_OFFSET))(EHEDGKFKKNM, NDGKDGKDLJL);
	}

	static ::ILJBBOLPNBN MFKLDFDBKBM_1(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM)
	{
		return ((::ILJBBOLPNBN(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + JKFIOFJNLIC_MFKLDFDBKBM_1_OFFSET))(EHEDGKFKKNM);
	}

	static ::ILJBBOLPNBN MFKLDFDBKBM_2(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::System::Boolean DPHJDCAPDEP)
	{
		return ((::ILJBBOLPNBN(*)(::FluffyUnderware::Curvy::CurvySpline*, ::System::Boolean))((::PBYTE)hIl2Cpp + JKFIOFJNLIC_MFKLDFDBKBM_2_OFFSET))(EHEDGKFKKNM, DPHJDCAPDEP);
	}

	static ::ILJBBOLPNBN MFKLDFDBKBM_3(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::System::Boolean DPHJDCAPDEP, ::UnityEngine::Space NDGKDGKDLJL)
	{
		return ((::ILJBBOLPNBN(*)(::FluffyUnderware::Curvy::CurvySpline*, ::System::Boolean, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + JKFIOFJNLIC_MFKLDFDBKBM_3_OFFSET))(EHEDGKFKKNM, DPHJDCAPDEP, NDGKDGKDLJL);
	}
};
