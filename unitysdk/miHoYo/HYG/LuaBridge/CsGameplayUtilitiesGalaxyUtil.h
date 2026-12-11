#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGALAXYUTIL_GETSELECTEDGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0xB3F7300)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGALAXYUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F7390)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesGalaxyUtil_TypeDefinitionIndex = 7468;

	class CsGameplayUtilitiesGalaxyUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGALAXYUTIL__CTOR_OFFSET))(this);
		}

		static ::Proto::GalaxyType GetSelectedGalaxyType()
		{
			return ((::Proto::GalaxyType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGALAXYUTIL_GETSELECTEDGALAXYTYPE_OFFSET))();
		}
	};
}
