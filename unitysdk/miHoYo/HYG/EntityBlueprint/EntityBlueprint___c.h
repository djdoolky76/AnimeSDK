#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD6D590)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_B__103_0_OFFSET UNITYSDK_OFFSET(0xAD6D660)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6D5D0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_B__101_0_OFFSET UNITYSDK_OFFSET(0xAD6D5E0)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int EntityBlueprint___c_TypeDefinitionIndex = 5053;

	class EntityBlueprint___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityBlueprint___c_TypeDefinitionIndex)->GetStaticField(0xB3B0, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>** StaticGet___9__101_0()
		{
			return (::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>**)Il2CppClass::FromTypeDefinitionIndex(EntityBlueprint___c_TypeDefinitionIndex)->GetStaticField(0xB3B8, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>** StaticGet___9__103_0()
		{
			return (::System::Action_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>**)Il2CppClass::FromTypeDefinitionIndex(EntityBlueprint___c_TypeDefinitionIndex)->GetStaticField(0xB3C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CTOR_OFFSET))(this);
		}

		::System::Void _RestoreStatesAndListenersForAuthorityGain_b__101_0(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_B__101_0_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void _ClearStatesAndListenersForAuthorityLoss_b__103_0(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT___C__CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_B__103_0_OFFSET))(this, E97321418604C9E7);
		}
	};
}
