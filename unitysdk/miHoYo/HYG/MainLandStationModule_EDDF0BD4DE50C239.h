#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateStationSouvenirPermissionRsp; }
namespace miHoYo::HYG { class MainLandStationModule; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_EDDF0BD4DE50C239_BF581D96458CF392_OFFSET UNITYSDK_OFFSET(0xA9EB1A0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_EDDF0BD4DE50C239__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EA540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_EDDF0BD4DE50C239_TypeDefinitionIndex = 507;

	class MainLandStationModule_EDDF0BD4DE50C239 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MainLandStationModule* BC616BB28EA26010; // 0x10
		::System::Int32 B77EF9728476584B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_EDDF0BD4DE50C239__CTOR_OFFSET))(this);
		}

		::System::Void BF581D96458CF392(::Proto::UpdateStationSouvenirPermissionRsp* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_EDDF0BD4DE50C239_BF581D96458CF392_OFFSET))(this, F07B6055D5A1CF3E);
		}
	};
}
