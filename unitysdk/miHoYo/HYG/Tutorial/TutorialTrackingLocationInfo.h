#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingLocationType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EditorGuidInfo;
class GalaxyTrackingInfo;
class RangeTargetInfo;
class TrackingLocationInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_BUILDHASH_OFFSET UNITYSDK_OFFSET(0xC6A3E20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6A4430)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_ONTRACKINGLOCATIONTYPECHANGE_OFFSET UNITYSDK_OFFSET(0xC6A3D70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_TOTASKTRACKINGLOCATIONINFO_OFFSET UNITYSDK_OFFSET(0xC6A4080)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A41C0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingLocationInfo_TypeDefinitionIndex = 13754;

	class TutorialTrackingLocationInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::SelectSceneInfo* sceneRule; // 0x10
		::miHoYo::HYG::TrackingLocationType taskTrackingLocationType; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* posInfos; // 0x20
		::System::Collections::Generic::List_1<::RangeTargetInfo*>* rangeTargetInfos; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* tagOrConfigIds; // 0x30
		::System::Collections::Generic::List_1<::EditorGuidInfo*>* editorGuids; // 0x38
		::GalaxyTrackingInfo* galaxyTrackingInfo; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO__CTOR_OFFSET))(this);
		}

		::System::Void OnTrackingLocationTypeChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_ONTRACKINGLOCATIONTYPECHANGE_OFFSET))(this);
		}

		::System::Void BuildHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_BUILDHASH_OFFSET))(this);
		}

		::TrackingLocationInfo* ToTaskTrackingLocationInfo()
		{
			return ((::TrackingLocationInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_TOTASKTRACKINGLOCATIONINFO_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGLOCATIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
