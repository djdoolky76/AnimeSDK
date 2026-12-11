#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TipDir.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialUIDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class FocusStableData; }
namespace miHoYo::HYG::Tutorial { class FreeTipData; }
namespace miHoYo::HYG::Tutorial { class TutorialGesture; }
namespace miHoYo::HYG::Tutorial { class TutorialSubTipData; }
namespace miHoYo::HYG::Tutorial { class UILayerUpData; }

#define MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA_GET_UIELEMENT_OFFSET UNITYSDK_OFFSET(0xAF101E0)
#define MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF0FF60)
#define MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAF0FE40)
#define MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF0FE30)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int ForceTutorialData_TypeDefinitionIndex = 699;

	class ForceTutorialData : public ::miHoYo::HYG::Tutorial::TutorialUIDataBase
	{
	public:
		::System::Boolean showCompeteAni; // 0x28
		::System::Boolean showTip; // 0x29
		::System::Boolean showHeadIcon; // 0x2A
		::System::Byte _padding0[0x5];
		::System::String* icon; // 0x30
		::miHoYo::HYG::Localization::TextMapContent* tip; // 0x38
		::miHoYo::HYG::Tutorial::TipDir dir; // 0x40
		::System::Boolean showSubTip; // 0x44
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Tutorial::TutorialSubTipData* subTipData; // 0x48
		::System::Boolean showFreeTip; // 0x50
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Tutorial::FreeTipData* freeTipData; // 0x58
		::System::Boolean blockScroll; // 0x60
		::System::Boolean blockClick; // 0x61
		::System::Boolean hideBg; // 0x62
		::System::Boolean digAHole; // 0x63
		::System::UInt32 tutorialKey; // 0x64
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::UILayerUpData*>* allUILayerUpData; // 0x68
		::UnityEngine::Vector2 framePosOffset; // 0x70
		::UnityEngine::Vector2 frameSizeOffset; // 0x78
		::System::Boolean checkFocusStable; // 0x80
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::Tutorial::FocusStableData* focusStableData; // 0x88
		::System::Boolean isShowGesture; // 0x90
		::System::Byte _padding4[0x7];
		::miHoYo::HYG::Tutorial::TutorialGesture* gesture; // 0x98
		::System::Collections::Generic::List_1<::System::String*>* penetrateActions; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::RectTransform* get_uiElement()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FORCETUTORIALDATA_GET_UIELEMENT_OFFSET))(this);
		}
	};
}
