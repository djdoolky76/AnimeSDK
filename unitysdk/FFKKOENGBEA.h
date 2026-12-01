#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNDKCDOKBNJ;
namespace MoleMole { class UIBaseScenePageController; }

#define FFKKOENGBEA_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x17752F20)
#define FFKKOENGBEA_GET_ONGOINGCHATPLAYER_OFFSET UNITYSDK_OFFSET(0x17752EF0)
#define FFKKOENGBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x17752EE0)

inline static constexpr unsigned int FFKKOENGBEA_TypeDefinitionIndex = 87230;

class FFKKOENGBEA : public ::System::Object
{
public:
	::MoleMole::UIBaseScenePageController* HGPEFJJCKLI; // 0x10

	::System::Void _ctor(::MoleMole::UIBaseScenePageController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseScenePageController*))((::PBYTE)hIl2Cpp + FFKKOENGBEA__CTOR_OFFSET))(this, KALKEPJLGIN);
	}

	::LNDKCDOKBNJ* get_OngoingChatPlayer()
	{
		return ((::LNDKCDOKBNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKKOENGBEA_GET_ONGOINGCHATPLAYER_OFFSET))(this);
	}

	::System::Boolean get_CanPlayOngoingChatImmediately()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKKOENGBEA_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET))(this);
	}
};
