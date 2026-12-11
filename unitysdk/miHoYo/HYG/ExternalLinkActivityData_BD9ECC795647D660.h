#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG { class ExternalLinkActivityData; }

#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BD9ECC795647D660_B535AA28C6F010E5_OFFSET UNITYSDK_OFFSET(0xC3FC7D0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BD9ECC795647D660__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F9F60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExternalLinkActivityData_BD9ECC795647D660_TypeDefinitionIndex = 12772;

	class ExternalLinkActivityData_BD9ECC795647D660 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExternalLinkActivityData* BC616BB28EA26010; // 0x10
		::System::Action* B3D271288425E9AB; // 0x18
		::System::UInt32 F4C7DF43F4ABE36F; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BD9ECC795647D660__CTOR_OFFSET))(this);
		}

		::System::Void B535AA28C6F010E5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BD9ECC795647D660_B535AA28C6F010E5_OFFSET))(this);
		}
	};
}
