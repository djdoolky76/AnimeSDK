#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Season/SeasonalAppearanceType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_SETMODELPREVIEWSEASONALAPPEARANCE_OFFSET UNITYSDK_OFFSET(0x88059A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETCURRENTCONFIGSUNRISESUNSETTIME_OFFSET UNITYSDK_OFFSET(0x8805830)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETCURRENTSUNRISESUNSETTIME_OFFSET UNITYSDK_OFFSET(0x8805AA0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETDEFAULTSUNRISESUNSETTIME_OFFSET UNITYSDK_OFFSET(0x88058F0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x88058E0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesSeasonUtil_TypeDefinitionIndex = 19278;

	class CsGameplayUtilitiesSeasonUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryGetCurrentConfigSunriseSunsetTime(::System::Single& A5347303E981B899, ::System::Single& E0E534351D0B0D4E)
		{
			return ((::System::Boolean(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETCURRENTCONFIGSUNRISESUNSETTIME_OFFSET))(A5347303E981B899, E0E534351D0B0D4E);
		}

		static ::System::Boolean TryGetDefaultSunriseSunsetTime(::System::Single& A5347303E981B899, ::System::Single& E0E534351D0B0D4E)
		{
			return ((::System::Boolean(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETDEFAULTSUNRISESUNSETTIME_OFFSET))(A5347303E981B899, E0E534351D0B0D4E);
		}

		static ::System::Boolean SetModelPreviewSeasonalAppearance(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 E80566C819E63608, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Season::SeasonalAppearanceType A38CA92986DC31A2, ::System::String* B0C804C7BCB5E0A8)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Season::SeasonalAppearanceType, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_SETMODELPREVIEWSEASONALAPPEARANCE_OFFSET))(EE32B1CCBFAD5A5B, E80566C819E63608, A798D77589A1327C, A38CA92986DC31A2, B0C804C7BCB5E0A8);
		}

		static ::System::Boolean TryGetCurrentSunriseSunsetTime(::System::Single& A5347303E981B899, ::System::Single& E0E534351D0B0D4E)
		{
			return ((::System::Boolean(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSEASONUTIL_TRYGETCURRENTSUNRISESUNSETTIME_OFFSET))(A5347303E981B899, E0E534351D0B0D4E);
		}
	};
}
