#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOJBLPPNKBK;
namespace MoleMole { class UIAvatarGestureVideoDisplayPopWindowController_Context; }
namespace MoleMole { class UIGeneralAvatarGesturePurchaseWidgetController_Context; }

#define MOJBLPPNKBK_PHNKODFEBOG_AAACCGPKKID_OFFSET UNITYSDK_OFFSET(0x144EAB20)
#define MOJBLPPNKBK_PHNKODFEBOG__CTOR_OFFSET UNITYSDK_OFFSET(0x144EAB10)

inline static constexpr unsigned int MOJBLPPNKBK_PHNKODFEBOG_TypeDefinitionIndex = 47582;

class MOJBLPPNKBK_PHNKODFEBOG : public ::System::Object
{
public:
	::MoleMole::UIAvatarGestureVideoDisplayPopWindowController_Context* JFOCNGJBBPF; // 0x10
	::MOJBLPPNKBK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJBLPPNKBK_PHNKODFEBOG__CTOR_OFFSET))(this);
	}

	::System::Void AAACCGPKKID(::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context* CDGPOANGGLO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context*))((::PBYTE)hIl2Cpp + MOJBLPPNKBK_PHNKODFEBOG_AAACCGPKKID_OFFSET))(this, CDGPOANGGLO);
	}
};
