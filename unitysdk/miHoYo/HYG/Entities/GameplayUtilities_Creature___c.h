#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x997B3E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x997B400)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x997B410)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Creature___c_TypeDefinitionIndex = 22126;

	class GameplayUtilities_Creature___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Creature___c_TypeDefinitionIndex)->GetStaticField(0x8450, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __cctor_b__66_0(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C___CCTOR_B__66_0_OFFSET))(this, BE3E6A970BCB4777);
		}
	};
}
