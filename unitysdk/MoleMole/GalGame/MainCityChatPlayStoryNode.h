#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatNPCLocation.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace MoleMole::GalGame { class SpeakerActionCfg; }
namespace System { class String; }

#define MOLEMOLE_GALGAME_MAINCITYCHATPLAYSTORYNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x12A977E0)
#define MOLEMOLE_GALGAME_MAINCITYCHATPLAYSTORYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x12A977C0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatPlayStoryNode_TypeDefinitionIndex = 53341;

	class MainCityChatPlayStoryNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::System::String* soundAction; // 0x18
		::MoleMole::GalGame::SpeakerActionCfg* speakerCfg; // 0x20
		::System::String* soundEvent; // 0x28
		::System::String* avatarName; // 0x30
		::System::String* externalVoiceKey; // 0x38
		::System::String* avatarShowingKey; // 0x40
		::System::String* dialogueKey; // 0x48
		::System::Boolean hideAvatarName; // 0x50
		::System::Boolean autoDoNext; // 0x51
		::System::Boolean showBlackMask; // 0x52
		::System::Boolean triggerOnFinish; // 0x53
		::System::Int32 actionDelay; // 0x54
		::System::Int32 soundEventType; // 0x58
		::System::Single speakSpeed; // 0x5C
		::MoleMole::GalGame::MainCityChatNPCLocation npcLocation; // 0x60
		::System::Int32 avatarId; // 0x64
		::System::Single time; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATPLAYSTORYNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATPLAYSTORYNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
