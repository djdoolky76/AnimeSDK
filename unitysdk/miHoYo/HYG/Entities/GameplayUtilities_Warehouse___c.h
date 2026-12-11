#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Item; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B987E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B98820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C___CCTOR_B__14_0_OFFSET UNITYSDK_OFFSET(0x9B98830)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Warehouse___c_TypeDefinitionIndex = 22341;

	class GameplayUtilities_Warehouse___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Warehouse___c_TypeDefinitionIndex)->GetStaticField(0x8FA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__14_0(::Proto::Item* BF834F5665C88EA2, ::Proto::Item* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::Item*, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE___C___CCTOR_B__14_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
