#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x992E840)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x992E880)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__GETNPCAVAILABLEACTIONSINPRIORITY_B__132_0_OFFSET UNITYSDK_OFFSET(0x992E890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c_TypeDefinitionIndex = 22076;

	class GameplayUtilities_Interaction___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Interaction___c_TypeDefinitionIndex)->GetStaticField(0x82A8, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet___9__132_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Interaction___c_TypeDefinitionIndex)->GetStaticField(0x82B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetNpcAvailableActionsInPriority_b__132_0(::miHoYo::HYG::GameplayTags::GameplayTag BF834F5665C88EA2, ::miHoYo::HYG::GameplayTags::GameplayTag E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__GETNPCAVAILABLEACTIONSINPRIORITY_B__132_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
