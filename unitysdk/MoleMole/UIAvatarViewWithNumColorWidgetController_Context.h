#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class EOKPAOBELID_ICGLFLIEMAM;
class GHFKIDECCBL;
class OAPMDKDJGCH;
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x186BD7F0)
#define MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x186BDA30)
#define MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x186BD7A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarViewWithNumColorWidgetController_Context_TypeDefinitionIndex = 69763;

	class UIAvatarViewWithNumColorWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OAPMDKDJGCH* PlayerBrief; // 0x28
		::System::String* UpTipKey; // 0x30
		::System::Action* OnClickInvite; // 0x38
		::Foundation::AssetPath AvatarIconFullPath; // 0x40
		::System::String* HeadPortraitPath; // 0x50
		::ANBNOOBJMOD* briefInfo; // 0x58
		::System::String* PlayerName; // 0x60
		::System::String* AttributePath; // 0x68
		::System::Boolean ShowAttribute; // 0x70
		::System::Boolean IsReady; // 0x71
		::System::Boolean IsRealPlayer; // 0x72
		::System::Boolean IsShowText; // 0x73
		::System::Int32 PowerNum; // 0x74
		::System::Int32 SelfMessageID; // 0x78
		::System::Int32 index; // 0x7C
		::System::Boolean EnableKick; // 0x80
		::System::Boolean EnableInvite; // 0x81
		::System::Boolean IsFrameTexture; // 0x82
		::System::Boolean IsLeader; // 0x83
		::System::Boolean HideName; // 0x84
		::System::Boolean EnableAdd; // 0x85
		::System::Boolean ShowPower; // 0x86
		::System::Boolean IsPowerEnough; // 0x87
		::System::Boolean EnableWait; // 0x88
		::System::Boolean ShowLoading; // 0x89
		::System::Boolean ShowSelf; // 0x8A
		::System::Boolean EnableTips; // 0x8B
		::System::Boolean EnableInfoBtn; // 0x8C
		::System::Boolean IsReject; // 0x8D
		::System::Byte _padding0[0x2];
		::System::Single ShowTextTimer; // 0x90
		::System::Int32 OtherMessageID; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EOKPAOBELID_ICGLFLIEMAM* coopPlayerInfo)
		{
			return ((::System::Void(*)(::PVOID, ::EOKPAOBELID_ICGLFLIEMAM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_1_OFFSET))(this, coopPlayerInfo);
		}

		::System::Void _ctor_2(::GHFKIDECCBL* embattleFightInfo, ::System::Boolean showPlayerIcon)
		{
			return ((::System::Void(*)(::PVOID, ::GHFKIDECCBL*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARVIEWWITHNUMCOLORWIDGETCONTROLLER_CONTEXT__CTOR_2_OFFSET))(this, embattleFightInfo, showPlayerIcon);
		}
	};
}
