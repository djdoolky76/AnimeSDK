#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

#define MIHOYO_HYG_SHOPMODULE_A26BE3E0BFFE4EB3_ACA5F9C4FA7DF456_OFFSET UNITYSDK_OFFSET(0xB41B6B0)
#define MIHOYO_HYG_SHOPMODULE_A26BE3E0BFFE4EB3__CTOR_OFFSET UNITYSDK_OFFSET(0xB40B930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_A26BE3E0BFFE4EB3_TypeDefinitionIndex = 802;

	class ShopModule_A26BE3E0BFFE4EB3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity BCDAEE46A1FC9ADB; // 0x10
		::System::Single AD4685B9D31C01D3; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A26BE3E0BFFE4EB3__CTOR_OFFSET))(this);
		}

		::System::Void ACA5F9C4FA7DF456(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A26BE3E0BFFE4EB3_ACA5F9C4FA7DF456_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
