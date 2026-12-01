#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBCPCBDJODE;
namespace MoleMole { class UIChatPlusPageController; }
namespace MoleMole::GalGame { class PlayChatPlusStoryNode; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x193DB130)
#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__1_OFFSET UNITYSDK_OFFSET(0x193DEC90)
#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__2_OFFSET UNITYSDK_OFFSET(0x193DECF0)
#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__5_OFFSET UNITYSDK_OFFSET(0x193DECE0)
#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_G__DOPLAYSTORYNODE_0_OFFSET UNITYSDK_OFFSET(0x193DE010)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatPlusPageController___c__DisplayClass31_0_TypeDefinitionIndex = 39881;

	class UIChatPlusPageController___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::Action* voiceEndFunc; // 0x10
		::HBCPCBDJODE* __9__5; // 0x18
		::MoleMole::UIChatPlusPageController* __4__this; // 0x20
		::MoleMole::GalGame::PlayChatPlusStoryNode* config; // 0x28
		::System::Action_1<::System::Boolean>* finishFunc; // 0x30
		::System::Boolean isSkip; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_g__DoPlayStoryNode_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_G__DOPLAYSTORYNODE_0_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__1_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__5(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__5_OFFSET))(this, pendingId, playingId);
		}

		::System::Void _PlayStoryNode_b__2(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS31_0__PLAYSTORYNODE_B__2_OFFSET))(this, pendingId, playingId);
		}
	};
}
