#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TipDir.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class FocusStableData; }
namespace miHoYo::HYG::Tutorial { class TutorialGesture; }
namespace miHoYo::HYG::Tutorial { class TutorialSubTipData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS_GET_UIELEMENT_OFFSET UNITYSDK_OFFSET(0xB397690)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB397410)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS__CTOR_OFFSET UNITYSDK_OFFSET(0xB3975E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipWeakFocus_TypeDefinitionIndex = 7316;

	class TutorialTipWeakFocus : public ::System::Object
	{
	public:
		::System::Boolean showTip; // 0x10
		::System::Boolean showHeadIcon; // 0x11
		::System::Byte _padding0[0x6];
		::System::String* icon; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* tip; // 0x20
		::miHoYo::HYG::Tutorial::TipDir dir; // 0x28
		::System::Boolean showSubTip; // 0x2C
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Tutorial::TutorialSubTipData* subTipData; // 0x30
		::System::UInt32 tutorialKey; // 0x38
		::UnityEngine::Vector2 framePosOffset; // 0x3C
		::UnityEngine::Vector2 frameSizeOffset; // 0x44
		::System::Boolean checkFocusStable; // 0x4C
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::Tutorial::FocusStableData* focusStableData; // 0x50
		::System::Boolean isShowGesture; // 0x58
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::Tutorial::TutorialGesture* gesture; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::RectTransform* get_uiElement()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPWEAKFOCUS_GET_UIELEMENT_OFFSET))(this);
		}
	};
}
