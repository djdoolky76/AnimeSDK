#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachVideoMode.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAudioPlayMode.h"

#define AE8F5A6A48E77CCC_BBE3F07C4189CA1B_OFFSET UNITYSDK_OFFSET(0xC7D40B0)
#define AE8F5A6A48E77CCC_E0171BF7D82B4933_OFFSET UNITYSDK_OFFSET(0xC7D3F70)
#define AE8F5A6A48E77CCC_FDD099B1CDF30FB8_OFFSET UNITYSDK_OFFSET(0xC7D4010)

inline static constexpr unsigned int AE8F5A6A48E77CCC_TypeDefinitionIndex = 14307;

class AE8F5A6A48E77CCC : public ::System::Object
{
public:
	static ::miHoYo::HYG::Entities::AttachVideoMode E0171BF7D82B4933(::miHoYo::HYG::Entities::EntityAudioPlayMode AD0883B4E44D676B)
	{
		return ((::miHoYo::HYG::Entities::AttachVideoMode(*)(::miHoYo::HYG::Entities::EntityAudioPlayMode))((::PBYTE)hIl2Cpp + AE8F5A6A48E77CCC_E0171BF7D82B4933_OFFSET))(AD0883B4E44D676B);
	}

	static ::miHoYo::HYG::Entities::EntityAudioPlayMode FDD099B1CDF30FB8(::miHoYo::HYG::Entities::AttachVideoMode E81F320B1805EE77)
	{
		return ((::miHoYo::HYG::Entities::EntityAudioPlayMode(*)(::miHoYo::HYG::Entities::AttachVideoMode))((::PBYTE)hIl2Cpp + AE8F5A6A48E77CCC_FDD099B1CDF30FB8_OFFSET))(E81F320B1805EE77);
	}

	static ::System::Boolean BBE3F07C4189CA1B(::miHoYo::HYG::Entities::EntityAudioPlayMode AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityAudioPlayMode))((::PBYTE)hIl2Cpp + AE8F5A6A48E77CCC_BBE3F07C4189CA1B_OFFSET))(AD0883B4E44D676B);
	}
};
