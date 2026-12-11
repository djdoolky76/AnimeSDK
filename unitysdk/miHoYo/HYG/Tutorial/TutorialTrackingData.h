#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingTargetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingLocationInfo; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_BUILDHASH_OFFSET UNITYSDK_OFFSET(0xC621F90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6220C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_TOTRACKINGINFO_OFFSET UNITYSDK_OFFSET(0xC621B60)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC622050)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingData_TypeDefinitionIndex = 13520;

	class TutorialTrackingData : public ::System::Object
	{
	public:
		::System::Int32 hash; // 0x10
		::miHoYo::HYG::TrackingTargetType taskTrackingTargetType; // 0x14
		::System::Collections::Generic::List_1<::System::UInt32>* npcCfgIds; // 0x18
		::miHoYo::HYG::Tutorial::TutorialTrackingLocationInfo* taskTrackingLocationInfo; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA__CTOR_OFFSET))(this);
		}

		::TrackingInfo* ToTrackingInfo()
		{
			return ((::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_TOTRACKINGINFO_OFFSET))(this);
		}

		::System::Void BuildHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_BUILDHASH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
