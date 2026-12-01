#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_EOHKBONKPKE_MDJEMFPAPJK_OFFSET UNITYSDK_OFFSET(0x14005DC0)
#define BGMLGNCIHOA_EOHKBONKPKE_PJCGKCGLOKB_OFFSET UNITYSDK_OFFSET(0x14005F10)
#define BGMLGNCIHOA_EOHKBONKPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x14005DB0)

inline static constexpr unsigned int BGMLGNCIHOA_EOHKBONKPKE_TypeDefinitionIndex = 79329;

class BGMLGNCIHOA_EOHKBONKPKE : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::MoleMole::ELocalPlayType PJHMAFEPHNM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EOHKBONKPKE__CTOR_OFFSET))(this);
	}

	::System::Void MDJEMFPAPJK(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EOHKBONKPKE_MDJEMFPAPJK_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PJCGKCGLOKB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EOHKBONKPKE_PJCGKCGLOKB_OFFSET))(this, KGJJFADDCOI);
	}
};
