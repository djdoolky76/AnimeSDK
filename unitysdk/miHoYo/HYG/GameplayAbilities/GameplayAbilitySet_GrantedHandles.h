#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_ADDHANDLE_OFFSET UNITYSDK_OFFSET(0xC08A620)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC08AA80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GETHANDLES_OFFSET UNITYSDK_OFFSET(0xC08A9D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC08A840)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC08A850)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_TAKEFROMABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xC08A860)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES__CTOR_OFFSET UNITYSDK_OFFSET(0xC08A5E0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilitySet_GrantedHandles_TypeDefinitionIndex = 11427;

	struct alignas(8) GameplayAbilitySet_GrantedHandles
	{
		::System::Int32 _count; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle> _handles; // 0x18

		::System::Void _ctor(::System::Int32 A921A7FD9F32176D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES__CTOR_OFFSET))(this, A921A7FD9F32176D);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GET_ISVALID_OFFSET))(this);
		}

		::System::Void AddHandle(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_ADDHANDLE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void TakeFromAbilitySystem(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* EB95363A2021C835)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_TAKEFROMABILITYSYSTEM_OFFSET))(this, EB95363A2021C835);
		}

		::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle> GetHandles()
		{
			return ((::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_GETHANDLES_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GRANTEDHANDLES_DISPOSE_OFFSET))(this);
		}
	};
}
