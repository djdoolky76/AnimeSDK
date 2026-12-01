#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOINMCDBKPG.h"
#include "unitysdk/System/Object.h"

class PopText;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define LADDPBLJIDA_ELBHAHAELJK_OFFSET UNITYSDK_OFFSET(0x15873D20)
#define LADDPBLJIDA_HAHMNHPCDMO_OFFSET UNITYSDK_OFFSET(0x158738A0)
#define LADDPBLJIDA_HBOFGPIOGMC_OFFSET UNITYSDK_OFFSET(0x15873A40)
#define LADDPBLJIDA_JODAPJNFFJH_OFFSET UNITYSDK_OFFSET(0x15873C50)
#define LADDPBLJIDA_KIGHHLBGIIN_OFFSET UNITYSDK_OFFSET(0x15873CD0)
#define LADDPBLJIDA_NKIIFKPNPNG_OFFSET UNITYSDK_OFFSET(0x15873980)
#define LADDPBLJIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x15873890)

inline static constexpr unsigned int LADDPBLJIDA_TypeDefinitionIndex = 93393;

class LADDPBLJIDA : public ::System::Object
{
public:
	// static const ::System::String* CGCGHAHHEIP; // 0x0
	// static const ::System::String* DMLPEKOJJMB; // 0x0
	::System::Action* JCDHILFFPJO; // 0x10
	::System::Action* FMHNHMLKPHA; // 0x18
	::System::Action_1<::System::Boolean>* EHKIIGDCJPA; // 0x20
	::UnityEngine::Animation* HFPMOJLKLKJ; // 0x28
	::PopText* IMMKDIJLCFL; // 0x30
	::HOINMCDBKPG MCMEMFABBNA; // 0x38
	::UnityEngine::GameObject* OMGEKAJGCJG; // 0x50
	::System::UInt32 HPGKIHINCCN; // 0x58
	::System::UInt32 JKNDBNHAODN; // 0x5C
	::System::Boolean HLPJAFELOBP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA__CTOR_OFFSET))(this);
	}

	::System::Void HAHMNHPCDMO(::HOINMCDBKPG LODNCMBOGPC)
	{
		return ((::System::Void(*)(::PVOID, ::HOINMCDBKPG))((::PBYTE)hIl2Cpp + LADDPBLJIDA_HAHMNHPCDMO_OFFSET))(this, LODNCMBOGPC);
	}

	::System::Void NKIIFKPNPNG(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LADDPBLJIDA_NKIIFKPNPNG_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HBOFGPIOGMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA_HBOFGPIOGMC_OFFSET))(this);
	}

	::System::Void JODAPJNFFJH(::UnityEngine::GameObject* FLMBHOFPEPN, ::PopText* KGCEBLMAJAJ, ::UnityEngine::Animation* DJIKCNHOJJC, ::System::Action_1<::System::Boolean>* DLKJLFECFPA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::PopText*, ::UnityEngine::Animation*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LADDPBLJIDA_JODAPJNFFJH_OFFSET))(this, FLMBHOFPEPN, KGCEBLMAJAJ, DJIKCNHOJJC, DLKJLFECFPA);
	}

	::System::Void KIGHHLBGIIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA_KIGHHLBGIIN_OFFSET))(this);
	}

	::System::Void ELBHAHAELJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA_ELBHAHAELJK_OFFSET))(this);
	}
};
