#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateStationServiceNPCRsp; }
namespace miHoYo::HYG { class MainLandStationModule; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_B3DECAA50DF3A8FB_F10A431773F0412E_OFFSET UNITYSDK_OFFSET(0xA9EB140)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_B3DECAA50DF3A8FB__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E93C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_B3DECAA50DF3A8FB_TypeDefinitionIndex = 506;

	class MainLandStationModule_B3DECAA50DF3A8FB : public ::System::Object
	{
	public:
		::miHoYo::HYG::MainLandStationModule* BC616BB28EA26010; // 0x10
		::System::UInt32 B5E838D11F7E6DA5; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_B3DECAA50DF3A8FB__CTOR_OFFSET))(this);
		}

		::System::Void F10A431773F0412E(::Proto::UpdateStationServiceNPCRsp* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_B3DECAA50DF3A8FB_F10A431773F0412E_OFFSET))(this, F07B6055D5A1CF3E);
		}
	};
}
