#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilityPicker; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_ACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0xA4AA840)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_APPLYBLACKBOARDPARAMS_OFFSET UNITYSDK_OFFSET(0xA4AABC0)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_CANCELANDCLEANUP_OFFSET UNITYSDK_OFFSET(0xA4AA300)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_END_OFFSET UNITYSDK_OFFSET(0xA4AA790)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4AA660)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA4AA240)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xA4AAD90)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_START_OFFSET UNITYSDK_OFFSET(0xA4AAE50)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA4AA600)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_END_OFFSET UNITYSDK_OFFSET(0xA4AAEF0)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4AA770)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA4AAE40)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xA4AAE30)
#define MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA4AA780)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAbilityClip_TypeDefinitionIndex = 25052;

	class PTAbilityClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* abilityPicker; // 0x28
		::miHoYo::HYG::Entities::Entity _actor; // 0x30
		::System::Boolean oneShot; // 0x40
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle _handle; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP__CTOR_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_END_OFFSET))(this);
		}

		::System::Void ActivateAbility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_ACTIVATEABILITY_OFFSET))(this);
		}

		::System::Void CancelAndCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_CANCELANDCLEANUP_OFFSET))(this);
		}

		::System::Void ApplyBlackboardParams(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_APPLYBLACKBOARDPARAMS_OFFSET))(this, EB95363A2021C835);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYCLIP___IFIXBASEPROXY_END_OFFSET))(this);
		}
	};
}
