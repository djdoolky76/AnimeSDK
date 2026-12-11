#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingLocationType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingInfoBase;
class TrackingInfoGroup;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define GALAXYTRACKINGINFO_ADDTRACKINGINFOBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x8A2BB10)
#define GALAXYTRACKINGINFO_GETTRACKINGINFOGROUPBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x8A2B560)
#define GALAXYTRACKINGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A2B9A0)
#define GALAXYTRACKINGINFO_INIT_OFFSET UNITYSDK_OFFSET(0x8A2BD50)
#define GALAXYTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8A2B440)
#define GALAXYTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2B640)

inline static constexpr unsigned int GalaxyTrackingInfo_TypeDefinitionIndex = 20228;

class GalaxyTrackingInfo : public ::System::Object
{
public:
	::TrackingInfoGroup* pashahGalaxyInfo; // 0x10
	::TrackingInfoGroup* taffehGalaxyInfo; // 0x18
	::TrackingInfoGroup* defGalaxyInfo; // 0x20
	::TrackingInfoGroup* norvanyaGalaxyInfo; // 0x28
	::TrackingInfoGroup* hexiaGalaxyInfo; // 0x30
	::System::Boolean isEnableMultiGalaxy; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO__CTOR_OFFSET))(this);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::TrackingInfoGroup* GetTrackingInfoGroupByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11)
	{
		return ((::TrackingInfoGroup*(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO_GETTRACKINGINFOGROUPBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void AddTrackingInfoByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11, ::TrackingInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType, ::TrackingInfoBase*))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO_ADDTRACKINGINFOBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11, B3024CD6CFE45067);
	}

	::System::Void Init(::miHoYo::HYG::TrackingLocationType FB90828B98ACDA50)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingLocationType))((::PBYTE)hIl2Cpp + GALAXYTRACKINGINFO_INIT_OFFSET))(this, FB90828B98ACDA50);
	}
};
