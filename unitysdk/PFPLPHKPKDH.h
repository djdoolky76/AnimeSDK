#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PFPLPHKPKDH_GHEHGGKGLIB.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PFPLPHKPKDH_AADAKJDMNOE_OFFSET UNITYSDK_OFFSET(0x165FB280)
#define PFPLPHKPKDH_AKBNOEPHPLJ_OFFSET UNITYSDK_OFFSET(0x165FAD50)
#define PFPLPHKPKDH_HEJOLMMAFLO_1_OFFSET UNITYSDK_OFFSET(0x165FAFE0)
#define PFPLPHKPKDH_HEJOLMMAFLO_OFFSET UNITYSDK_OFFSET(0x165FAEF0)

inline static constexpr unsigned int PFPLPHKPKDH_TypeDefinitionIndex = 40645;

class PFPLPHKPKDH : public ::System::Object
{
public:
	static ::System::Single AKBNOEPHPLJ(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PFPLPHKPKDH_AKBNOEPHPLJ_OFFSET))(JOMFADIEDAC, MGCHIPOCFEC, PLKLDCKINMA);
	}

	static ::System::Boolean HEJOLMMAFLO(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + PFPLPHKPKDH_HEJOLMMAFLO_OFFSET))(JOMFADIEDAC, MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF);
	}

	static ::System::Boolean HEJOLMMAFLO_1(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF, ::System::Single& OADMCGKIAAP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + PFPLPHKPKDH_HEJOLMMAFLO_1_OFFSET))(JOMFADIEDAC, MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF, OADMCGKIAAP);
	}

	static ::System::Single AADAKJDMNOE(::System::Single& IJCLPBEMDIC, ::PFPLPHKPKDH_GHEHGGKGLIB& param_1)
	{
		return ((::System::Single(*)(::System::Single&, ::PFPLPHKPKDH_GHEHGGKGLIB&))((::PBYTE)hIl2Cpp + PFPLPHKPKDH_AADAKJDMNOE_OFFSET))(IJCLPBEMDIC, param_1);
	}
};
