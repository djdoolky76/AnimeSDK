#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BFB804CABBF87E0B.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::DataSharing::NpcActionSpace { class NpcActionFootprintConfig; }
namespace miHoYo::HYG::Weather { class FWeather; }

#define F4CB020B3B7DC6F0_AAF6F7449369C67D_1_OFFSET UNITYSDK_OFFSET(0xCA63F30)
#define F4CB020B3B7DC6F0_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xCA63B40)

inline static constexpr unsigned int F4CB020B3B7DC6F0_TypeDefinitionIndex = 1515;

class F4CB020B3B7DC6F0 : public ::System::Object
{
public:
	static ::BFB804CABBF87E0B AAF6F7449369C67D(::miHoYo::HYG::Weather::FWeather* F910A2BA0F8F6CB7, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* F060E33C3417F783, ::System::UInt32 B788E12567C9D8B4)
	{
		return ((::BFB804CABBF87E0B(*)(::miHoYo::HYG::Weather::FWeather*, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*, ::System::UInt32))((::PBYTE)hIl2Cpp + F4CB020B3B7DC6F0_AAF6F7449369C67D_OFFSET))(F910A2BA0F8F6CB7, F9EF1CDB5AE4F0DF, F060E33C3417F783, B788E12567C9D8B4);
	}

	static ::BFB804CABBF87E0B AAF6F7449369C67D_1(::miHoYo::HYG::Weather::FWeather* F910A2BA0F8F6CB7, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* F060E33C3417F783)
	{
		return ((::BFB804CABBF87E0B(*)(::miHoYo::HYG::Weather::FWeather*, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*))((::PBYTE)hIl2Cpp + F4CB020B3B7DC6F0_AAF6F7449369C67D_1_OFFSET))(F910A2BA0F8F6CB7, F9EF1CDB5AE4F0DF, F060E33C3417F783);
	}
};
