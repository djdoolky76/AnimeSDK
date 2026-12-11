#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xB53A6A0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_CANCELABILITYWITHTAKEBACKFALLBACK_OFFSET UNITYSDK_OFFSET(0xB53AC80)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB53B350)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xB53ABD0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xB53B4F0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_START_OFFSET UNITYSDK_OFFSET(0xB53A600)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_STOPHOLDABLEOVERLAYSLOTS_OFFSET UNITYSDK_OFFSET(0xB53B1C0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB53B0E0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB53B4E0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xB53B0D0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xB53B1A0)
#define MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB53B1B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTActivateLiteHoldableClip_TypeDefinitionIndex = 7827;

	class PTActivateLiteHoldableClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::String* LiteHoldableAbilityName; // 0x0
		// static const ::System::String* AdditiveSlotName; // 0x0
		// static const ::System::String* TwoHandSlotName; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* useATLList; // 0x28
		::System::String* socketName; // 0x30
		::System::UInt32 configId; // 0x38
		::UnityEngine::Vector3 socketRotation; // 0x3C
		::miHoYo::HYG::GameplayTags::GameplayTag takeOutATL; // 0x48
		::miHoYo::HYG::GameplayTags::GameplayTag holdATL; // 0x4C
		::miHoYo::HYG::GameplayTags::GameplayTag itemATL; // 0x50
		::UnityEngine::Vector3 socketOffset; // 0x54
		::miHoYo::HYG::GameplayTags::GameplayTag useATL; // 0x60
		::miHoYo::HYG::GameplayTags::GameplayTag takeBackATL; // 0x64
		::System::Boolean useMultipleUseATL; // 0x68
		::System::Boolean immediate; // 0x69

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_START_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void Activate(::System::Boolean ED69CE3124F8A8AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_ACTIVATE_OFFSET))(this, ED69CE3124F8A8AA);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		static ::System::Void StopHoldableOverlaySlots(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_STOPHOLDABLEOVERLAYSLOTS_OFFSET))(B8D7E741561234D3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CancelAbilityWithTakeBackFallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_CANCELABILITYWITHTAKEBACKFALLBACK_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTIVATELITEHOLDABLECLIP_SKIP_OFFSET))(this);
		}
	};
}
