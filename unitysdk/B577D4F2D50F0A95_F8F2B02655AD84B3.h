#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B9241FD7898DF200;
namespace System { class String; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define B577D4F2D50F0A95_F8F2B02655AD84B3_F2697FA257FEFEE6_OFFSET UNITYSDK_OFFSET(0xC51C340)
#define B577D4F2D50F0A95_F8F2B02655AD84B3__CTOR_OFFSET UNITYSDK_OFFSET(0xC519420)

inline static constexpr unsigned int B577D4F2D50F0A95_F8F2B02655AD84B3_TypeDefinitionIndex = 1383;

class B577D4F2D50F0A95_F8F2B02655AD84B3 : public ::System::Object
{
public:
	::B9241FD7898DF200* E2215FFC2E647B49; // 0x10
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EA94AE140155AD24; // 0x18
	::System::String* E7316DFDCC1D3725; // 0x20
	::miHoYo::HYG::Entities::Entity BE32572E8D9A24DF; // 0x28
	::miHoYo::HYG::Entities::Entity A89CA72C870E3783; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B577D4F2D50F0A95_F8F2B02655AD84B3__CTOR_OFFSET))(this);
	}

	::System::Boolean F2697FA257FEFEE6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B577D4F2D50F0A95_F8F2B02655AD84B3_F2697FA257FEFEE6_OFFSET))(this);
	}
};
