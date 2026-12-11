#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_ADD_OFFSET UNITYSDK_OFFSET(0xCE319C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE30C10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_CONTAINS_OFFSET UNITYSDK_OFFSET(0xCE32570)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GETABILITYHANDLES_OFFSET UNITYSDK_OFFSET(0xCE2F9F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xCE2F830)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xCE32560)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_REMOVE_OFFSET UNITYSDK_OFFSET(0xCE30460)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET__CTOR_OFFSET UNITYSDK_OFFSET(0xCE30640)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LCAvatarAbilitySystem_LayeredAbilitySet_TypeDefinitionIndex = 16442;

	class LCAvatarAbilitySystem_LayeredAbilitySet : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* _abilityHandles; // 0x10
		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer _layer; // 0x18

		::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET__CTOR_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer get_Layer()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GET_LAYER_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean Contains(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_CONTAINS_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean Add(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_ADD_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean Remove(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_REMOVE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_CLEAR_OFFSET))(this);
		}

		::System::Int32 GetAbilityHandles(::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>& EB78865B40BE7374)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_LAYEREDABILITYSET_GETABILITYHANDLES_OFFSET))(this, EB78865B40BE7374);
		}
	};
}
