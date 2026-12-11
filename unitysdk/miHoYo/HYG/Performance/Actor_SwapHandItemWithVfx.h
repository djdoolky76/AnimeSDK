#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA540930)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_INVOKE_OFFSET UNITYSDK_OFFSET(0xA540AC0)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA540860)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5407E0)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX__CTOR_OFFSET UNITYSDK_OFFSET(0xA540740)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA540850)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA540AB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Actor_SwapHandItemWithVfx_TypeDefinitionIndex = 25262;

	class Actor_SwapHandItemWithVfx : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_SwapHandItemAbility()
		{
			return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(Actor_SwapHandItemWithVfx_TypeDefinitionIndex)->GetStaticField(0xA518, 2);
		}
		::System::String* actorName; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* itemA; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* itemB; // 0x30
		::System::String* vfxAssetPath; // 0x38
		::System::String* socketName; // 0x40
		::System::Boolean waitAbilityEnd; // 0x48
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* m_AbilitySystem; // 0x50
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle m_Handle; // 0x58
		::System::Boolean m_CallbackFired; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX__CCTOR_OFFSET))();
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
