#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECCFMEHIEJK.h"
#include "unitysdk/HHBOPMEEHGO_ELELIGGLKIA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class AnimationCurve; }

#define HHBOPMEEHGO_ALMHHAAJFKI_OFFSET UNITYSDK_OFFSET(0x173E1A80)
#define HHBOPMEEHGO_EOCNLJAEHGF_OFFSET UNITYSDK_OFFSET(0x173E1960)
#define HHBOPMEEHGO_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x173E1CB0)
#define HHBOPMEEHGO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x173E18F0)
#define HHBOPMEEHGO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x173E1BC0)
#define HHBOPMEEHGO_PMHMMIGMHKF_OFFSET UNITYSDK_OFFSET(0x173E1C20)
#define HHBOPMEEHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x173E1C10)

inline static constexpr unsigned int HHBOPMEEHGO_TypeDefinitionIndex = 87046;

class HHBOPMEEHGO : public ::System::Object
{
public:
	::ECCFMEHIEJK IDKLPALPHKE; // 0x10
	::ECCFMEHIEJK OEGJFOBGCCB; // 0x18
	::System::Single MELIBHFHKBF; // 0x20
	::System::Single OFJHJAOJMIF; // 0x24
	::System::Single KCICHMNEBKE; // 0x28
	::HHBOPMEEHGO_ELELIGGLKIA MECILLIFALL; // 0x2C
	::System::Single JIDKAMAHACG; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBOPMEEHGO__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean EOCNLJAEHGF(::UnityEngine::Vector4& GJOCFHBPDAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_EOCNLJAEHGF_OFFSET))(this, GJOCFHBPDAI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Vector4 ALMHHAAJFKI(::System::Single DFLNHONKHIP, ::System::Single FJOJENJLGAK)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_ALMHHAAJFKI_OFFSET))(this, DFLNHONKHIP, FJOJENJLGAK);
	}

	::System::Void PMHMMIGMHKF(::System::Single IODLKJMOJKF, ::UnityEngine::AnimationCurve* PJCBBFFOILJ, ::System::Single MPJKABBBGPF, ::UnityEngine::AnimationCurve* AGGOLEPHJCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_PMHMMIGMHKF_OFFSET))(this, IODLKJMOJKF, PJCBBFFOILJ, MPJKABBBGPF, AGGOLEPHJCG);
	}

	::System::Void IPFPFLMNGJF(::UnityEngine::Vector2 AKLDAPPMNEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_IPFPFLMNGJF_OFFSET))(this, AKLDAPPMNEC);
	}
};
