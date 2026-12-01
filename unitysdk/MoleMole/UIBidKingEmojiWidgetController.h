#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFriendChatEmojiWidgetController.h"

#define MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER_GET_SHOWFAVORITEEMOJIEDITBUTTON_OFFSET UNITYSDK_OFFSET(0x1C4459A0)
#define MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER_GET_USECUSTOMFAVORITEEMOJI_OFFSET UNITYSDK_OFFSET(0x1C4459B0)
#define MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4459C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingEmojiWidgetController_TypeDefinitionIndex = 73129;

	class UIBidKingEmojiWidgetController : public ::MoleMole::UIFriendChatEmojiWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ShowFavoriteEmojiEditButton()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER_GET_SHOWFAVORITEEMOJIEDITBUTTON_OFFSET))(this);
		}

		::System::Boolean get_UseCustomFavoriteEmoji()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGEMOJIWIDGETCONTROLLER_GET_USECUSTOMFAVORITEEMOJI_OFFSET))(this);
		}
	};
}
