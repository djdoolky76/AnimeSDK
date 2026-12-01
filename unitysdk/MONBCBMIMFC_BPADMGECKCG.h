#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_BPADMGECKCG_KGJOBKFIMPD_OFFSET UNITYSDK_OFFSET(0x14921B50)
#define MONBCBMIMFC_BPADMGECKCG_OFLHPCICGDP_OFFSET UNITYSDK_OFFSET(0x14921B40)
#define MONBCBMIMFC_BPADMGECKCG__CTOR_OFFSET UNITYSDK_OFFSET(0x14921B30)

inline static constexpr unsigned int MONBCBMIMFC_BPADMGECKCG_TypeDefinitionIndex = 60413;

class MONBCBMIMFC_BPADMGECKCG : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BPADMGECKCG__CTOR_OFFSET))(this);
	}

	::System::Void OFLHPCICGDP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BPADMGECKCG_OFLHPCICGDP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KGJOBKFIMPD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BPADMGECKCG_KGJOBKFIMPD_OFFSET))(this, KGJJFADDCOI);
	}
};
