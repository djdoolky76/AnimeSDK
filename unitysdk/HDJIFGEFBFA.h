#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECCFMEHIEJK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

class HDJIFGEFBFA_OJPHLNBDFBP;
namespace UnityEngine { class AnimationCurve; }

#define HDJIFGEFBFA_ALMHHAAJFKI_OFFSET UNITYSDK_OFFSET(0x1687EE10)
#define HDJIFGEFBFA_EOCNLJAEHGF_OFFSET UNITYSDK_OFFSET(0x1687ECF0)
#define HDJIFGEFBFA_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1687F030)
#define HDJIFGEFBFA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1687EC80)
#define HDJIFGEFBFA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1687EF40)
#define HDJIFGEFBFA_PMHMMIGMHKF_OFFSET UNITYSDK_OFFSET(0x1687EFA0)
#define HDJIFGEFBFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1687EF90)

inline static constexpr unsigned int HDJIFGEFBFA_TypeDefinitionIndex = 50211;

class HDJIFGEFBFA : public ::System::Object
{
public:
	::ECCFMEHIEJK OEGJFOBGCCB; // 0x10
	::ECCFMEHIEJK IDKLPALPHKE; // 0x18
	::HDJIFGEFBFA_OJPHLNBDFBP* MECILLIFALL; // 0x20
	::System::Single KCICHMNEBKE; // 0x28
	::System::Single OFJHJAOJMIF; // 0x2C
	::System::Single JIDKAMAHACG; // 0x30
	::System::Single MELIBHFHKBF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIFGEFBFA__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean EOCNLJAEHGF(::UnityEngine::Vector4& GJOCFHBPDAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_EOCNLJAEHGF_OFFSET))(this, GJOCFHBPDAI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PMHMMIGMHKF(::System::Single IODLKJMOJKF, ::UnityEngine::AnimationCurve* PJCBBFFOILJ, ::System::Single MPJKABBBGPF, ::UnityEngine::AnimationCurve* AGGOLEPHJCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_PMHMMIGMHKF_OFFSET))(this, IODLKJMOJKF, PJCBBFFOILJ, MPJKABBBGPF, AGGOLEPHJCG);
	}

	::System::Void IPFPFLMNGJF(::UnityEngine::Vector2 AKLDAPPMNEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_IPFPFLMNGJF_OFFSET))(this, AKLDAPPMNEC);
	}

	::UnityEngine::Vector4 ALMHHAAJFKI(::System::Single DFLNHONKHIP, ::System::Single FJOJENJLGAK)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_ALMHHAAJFKI_OFFSET))(this, DFLNHONKHIP, FJOJENJLGAK);
	}
};
