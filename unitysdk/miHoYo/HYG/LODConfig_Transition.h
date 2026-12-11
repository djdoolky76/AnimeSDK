#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LODCONFIG_TRANSITION_GETMOBILE_OFFSET UNITYSDK_OFFSET(0xD2C9100)
#define MIHOYO_HYG_LODCONFIG_TRANSITION_GETPC_OFFSET UNITYSDK_OFFSET(0xD2C9000)
#define MIHOYO_HYG_LODCONFIG_TRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C91E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LODConfig_Transition_TypeDefinitionIndex = 17915;

	class LODConfig_Transition : public ::System::Object
	{
	public:
		::System::Single MeshSize; // 0x10
		::System::Single PCLOD1; // 0x14
		::System::Single PCLOD2; // 0x18
		::System::Single PCLOD3; // 0x1C
		::System::Single PCCulled; // 0x20
		::System::Single MobileLOD1; // 0x24
		::System::Single MobileLOD2; // 0x28
		::System::Single MobileCulled; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_TRANSITION__CTOR_OFFSET))(this);
		}

		::System::Single GetPC(::System::Int32 A568E3AA434E06E5)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_TRANSITION_GETPC_OFFSET))(this, A568E3AA434E06E5);
		}

		::System::Single GetMobile(::System::Int32 A568E3AA434E06E5)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_TRANSITION_GETMOBILE_OFFSET))(this, A568E3AA434E06E5);
		}
	};
}
