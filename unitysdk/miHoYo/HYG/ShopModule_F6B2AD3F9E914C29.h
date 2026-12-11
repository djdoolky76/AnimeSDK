#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

#define MIHOYO_HYG_SHOPMODULE_F6B2AD3F9E914C29_FA740FEA232178FB_OFFSET UNITYSDK_OFFSET(0xB41B660)
#define MIHOYO_HYG_SHOPMODULE_F6B2AD3F9E914C29__CTOR_OFFSET UNITYSDK_OFFSET(0xB419970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_F6B2AD3F9E914C29_TypeDefinitionIndex = 801;

	class ShopModule_F6B2AD3F9E914C29 : public ::System::Object
	{
	public:
		::System::Single AD4685B9D31C01D3; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity BCDAEE46A1FC9ADB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_F6B2AD3F9E914C29__CTOR_OFFSET))(this);
		}

		::System::Void FA740FEA232178FB(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_F6B2AD3F9E914C29_FA740FEA232178FB_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
