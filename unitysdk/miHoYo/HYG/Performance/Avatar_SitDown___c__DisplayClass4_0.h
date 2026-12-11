#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class Avatar_SitDown; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD6830)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x9AD6850)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_SitDown___c__DisplayClass4_0_TypeDefinitionIndex = 2327;

	class Avatar_SitDown___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::Avatar_SitDown* __4__this; // 0x10
		::System::Int32 slot; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity entity; // 0x20
		::miHoYo::HYG::Entities::Entity actor; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
