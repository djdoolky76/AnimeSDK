#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;
namespace System { class EventArgs; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Animator; }

#define BEEKOIAABKM_CAEFFKCLLPN_EECOIHHIDDM_OFFSET UNITYSDK_OFFSET(0x1CEB1DD0)
#define BEEKOIAABKM_CAEFFKCLLPN_LHNBGHBLEDM_OFFSET UNITYSDK_OFFSET(0x1CEB1D00)
#define BEEKOIAABKM_CAEFFKCLLPN_POOEAPENBJB_OFFSET UNITYSDK_OFFSET(0x1CEB1D10)
#define BEEKOIAABKM_CAEFFKCLLPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB1CF0)

inline static constexpr unsigned int BEEKOIAABKM_CAEFFKCLLPN_TypeDefinitionIndex = 44167;

class BEEKOIAABKM_CAEFFKCLLPN : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::System::Func_1<::System::Boolean>* DKNPACKFMGM; // 0x18
	::UnityEngine::Animator* OMAKEFHEICM; // 0x20
	::System::Boolean LBHFIIGHGAF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CAEFFKCLLPN__CTOR_OFFSET))(this);
	}

	::System::Void LHNBGHBLEDM(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CAEFFKCLLPN_LHNBGHBLEDM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean POOEAPENBJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CAEFFKCLLPN_POOEAPENBJB_OFFSET))(this);
	}

	::System::Boolean EECOIHHIDDM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CAEFFKCLLPN_EECOIHHIDDM_OFFSET))(this);
	}
};
