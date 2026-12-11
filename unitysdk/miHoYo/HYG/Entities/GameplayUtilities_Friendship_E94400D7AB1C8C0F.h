#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F_BDEBAFD9796DBF46_OFFSET UNITYSDK_OFFSET(0x9A24080)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F_EAF73FEEF0CC5257_OFFSET UNITYSDK_OFFSET(0x9A24090)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A24030)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9A24070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Friendship_E94400D7AB1C8C0F_TypeDefinitionIndex = 22210;

	class GameplayUtilities_Friendship_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Boolean>** StaticGet_BF69994AE3546C51()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Friendship_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8AD0, 2);
		}
		static ::miHoYo::HYG::Entities::GameplayUtilities_Friendship_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Entities::GameplayUtilities_Friendship_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Friendship_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8AD8, 2);
		}
		static ::System::Action_1<::System::Boolean>** StaticGet_BA4DC40B8DDFE658()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Friendship_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8AE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void BDEBAFD9796DBF46(::System::Boolean E446BB2908DF0949)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F_BDEBAFD9796DBF46_OFFSET))(this, E446BB2908DF0949);
		}

		::System::Void EAF73FEEF0CC5257(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FRIENDSHIP_E94400D7AB1C8C0F_EAF73FEEF0CC5257_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
