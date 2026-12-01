#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIUrbanMapRightListRowNormalContext_EBgMode.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIURBANMAPRIGHTLISTROWNORMALCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13F8F070)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightListRowNormalContext_TypeDefinitionIndex = 74131;

	class UIUrbanMapRightListRowNormalContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_1<::System::String*>* DescText; // 0x28
		::System::String* IconTextNum; // 0x30
		::System::String* RightTextKey; // 0x38
		::System::Func_1<::System::String*>* RawDescText; // 0x40
		::System::String* RightRawText; // 0x48
		::System::String* ProgressFormat; // 0x50
		::Foundation::AssetPath ProgressIcon; // 0x58
		::Foundation::AssetPath DescIcon; // 0x68
		::UnityEngine::Events::UnityAction* OnClick; // 0x78
		::System::String* Title; // 0x80
		::Foundation::AssetPath IconTextIcon; // 0x88
		::System::Boolean ShowConsolePanel; // 0x98
		::System::Boolean IconDisabled; // 0x99
		::System::Boolean ZenkovTargetShowIcon; // 0x9A
		::System::Boolean ZenkovTargetHideText; // 0x9B
		::System::Int32 ProgressShowKMBDecimalPlaces; // 0x9C
		::UnityEngine::Color ProgressLeftColor; // 0xA0
		::System::Int32 ProgressRight; // 0xB0
		::System::Byte _padding0[0x4];
		::System::Int64 TimeCountDown; // 0xB8
		::System::Boolean ZenkovTargetShowBlink; // 0xC0
		::System::Boolean ProgressShowKMB; // 0xC1
		::System::Boolean ShowDescIconComplete; // 0xC2
		::System::Boolean ShowIconText; // 0xC3
		::System::Int32 ProgressLeft; // 0xC4
		::System::Boolean ZenkovTargetShowLock; // 0xC8
		::System::Boolean QuestIconActive; // 0xC9
		::System::Byte _padding1[0x2];
		::MoleMole::UIUrbanMapRightListRowNormalContext_EBgMode BgMode; // 0xCC
		::System::Int64 TimeOut; // 0xD0
		::UnityEngine::Color DescIconColor; // 0xD8
		::System::UInt32 ZenkovTargetTimeMs; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTLISTROWNORMALCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
