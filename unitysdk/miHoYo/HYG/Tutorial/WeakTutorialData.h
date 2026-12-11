#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TipType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialUIDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingData; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class ErrorTipData; }
namespace miHoYo::HYG::Tutorial { class GraphicalTutorialData; }
namespace miHoYo::HYG::Tutorial { class TutorialShortcutDataBase; }
namespace miHoYo::HYG::Tutorial { class TutorialSubTipData; }
namespace miHoYo::HYG::Tutorial { class TutorialTipShortcutAnimationCondition; }
namespace miHoYo::HYG::Tutorial { class TutorialTipWeakFocus; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingData; }
namespace miHoYo::HYG::Tutorial { class UILayerUpData; }

#define MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_BUILDHASH_OFFSET UNITYSDK_OFFSET(0xB10A760)
#define MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_GETTRACKINGDATA_OFFSET UNITYSDK_OFFSET(0xB10A480)
#define MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10A1F0)
#define MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB10A0E0)
#define MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10A810)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int WeakTutorialData_TypeDefinitionIndex = 6376;

	class WeakTutorialData : public ::miHoYo::HYG::Tutorial::TutorialUIDataBase
	{
	public:
		::System::Boolean showCompeteAni; // 0x28
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Tutorial::TipType type; // 0x2C
		::miHoYo::HYG::Localization::TextMapContent* tip; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialShortcutDataBase*>* gestureData; // 0x38
		::miHoYo::HYG::Tutorial::TutorialTipShortcutAnimationCondition* shortcutCondition; // 0x40
		::System::Boolean showSubTip; // 0x48
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::Tutorial::TutorialSubTipData* subTipData; // 0x50
		::System::Boolean lockInputWhenEnd; // 0x58
		::System::Boolean showWeakFocus; // 0x59
		::System::Byte _padding2[0x6];
		::miHoYo::HYG::Tutorial::TutorialTipWeakFocus* weakFocus; // 0x60
		::System::Boolean showTracking; // 0x68
		::System::Boolean removeTrackingWhenNodeEnd; // 0x69
		::System::Boolean isOpenOwnerLock; // 0x6A
		::System::Byte _padding3[0x5];
		::miHoYo::HYG::Tutorial::TutorialTrackingData* trackingData; // 0x70
		::System::Boolean showGraphic; // 0x78
		::System::Byte _padding4[0x7];
		::miHoYo::HYG::Tutorial::GraphicalTutorialData* graphicalData; // 0x80
		::System::Boolean showErrorTip; // 0x88
		::System::Byte _padding5[0x7];
		::miHoYo::HYG::Tutorial::ErrorTipData* errorTipData; // 0x90
		::System::Boolean usePenetrate; // 0x98
		::System::Byte _padding6[0x7];
		::System::Collections::Generic::List_1<::System::String*>* penetrateActions; // 0xA0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::UILayerUpData*>* allUILayerUpData; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::TrackingData* GetTrackingData()
		{
			return ((::miHoYo::HYG::TrackingData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_GETTRACKINGDATA_OFFSET))(this);
		}

		::System::Void BuildHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA_BUILDHASH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_WEAKTUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
