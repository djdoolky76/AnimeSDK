#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UINewbieGuideBridgeItemWidgetController; }
namespace System { class String; }

#define EIDIMGLGJNE_BGMNFLENFMP_OFFSET UNITYSDK_OFFSET(0x1BAC9920)
#define EIDIMGLGJNE_FKKCGLKFKAN_OFFSET UNITYSDK_OFFSET(0x1BAC99B0)
#define EIDIMGLGJNE_IAEALKNAMMA_OFFSET UNITYSDK_OFFSET(0x1BAC9960)
#define EIDIMGLGJNE_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1BAC98E0)
#define EIDIMGLGJNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC99A0)

inline static constexpr unsigned int EIDIMGLGJNE_TypeDefinitionIndex = 71035;

class EIDIMGLGJNE : public ::System::Object
{
public:
	::MoleMole::UINewbieGuideBridgeItemWidgetController* GPMBJCKOIOG; // 0x10
	::System::String* DPOIJDENDFJ; // 0x18
	::System::Boolean CMAAOCFIGLC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDIMGLGJNE__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDIMGLGJNE_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void BGMNFLENFMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDIMGLGJNE_BGMNFLENFMP_OFFSET))(this);
	}

	::System::Void IAEALKNAMMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDIMGLGJNE_IAEALKNAMMA_OFFSET))(this);
	}

	::System::Void FKKCGLKFKAN(::MoleMole::UINewbieGuideBridgeItemWidgetController* HJKOMJLDAGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbieGuideBridgeItemWidgetController*))((::PBYTE)hIl2Cpp + EIDIMGLGJNE_FKKCGLKFKAN_OFFSET))(this, HJKOMJLDAGO);
	}
};
