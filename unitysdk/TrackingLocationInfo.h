#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingLocationType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class GalaxyTrackingInfo;
class TrackingInfoBase;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define TRACKINGLOCATIONINFO_ADDTRACKINGINFOBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x983DB40)
#define TRACKINGLOCATIONINFO_GETTRACKINGINFOS_OFFSET UNITYSDK_OFFSET(0x983DC20)
#define TRACKINGLOCATIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x983D9F0)
#define TRACKINGLOCATIONINFO_ONTRACKINGLOCATIONTYPECHANGE_OFFSET UNITYSDK_OFFSET(0x983D910)
#define TRACKINGLOCATIONINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x983D850)
#define TRACKINGLOCATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x983D7F0)

inline static constexpr unsigned int TrackingLocationInfo_TypeDefinitionIndex = 21786;

class TrackingLocationInfo : public ::System::Object
{
public:
	::GalaxyTrackingInfo* galaxyTrackingInfo; // 0x10
	::miHoYo::HYG::AI::SelectSceneInfo* sceneRule; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* trackingInfos; // 0x20
	::miHoYo::HYG::TrackingLocationType trackingLocationType; // 0x28

	::System::Void _ctor(::miHoYo::HYG::TrackingLocationType F57E14516B37C7D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingLocationType))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO__CTOR_OFFSET))(this, F57E14516B37C7D2);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::System::Void OnTrackingLocationTypeChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO_ONTRACKINGLOCATIONTYPECHANGE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void AddTrackingInfoByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11, ::TrackingInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType, ::TrackingInfoBase*))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO_ADDTRACKINGINFOBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11, B3024CD6CFE45067);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GetTrackingInfos()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGLOCATIONINFO_GETTRACKINGINFOS_OFFSET))(this);
	}
};
