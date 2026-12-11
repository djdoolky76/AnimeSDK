#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/LiteHoldableUseMode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/LiteHoldableControlAction.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_APPLYUSEATLTOABILITY_OFFSET UNITYSDK_OFFSET(0xCC8F8B0)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC90070)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_SENDCONTROL_OFFSET UNITYSDK_OFFSET(0xCC8FBF0)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xCC8FFC0)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_START_OFFSET UNITYSDK_OFFSET(0xCC8FB50)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCC901B0)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC901A0)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xCC8FB40)
#define MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCC90060)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTControlLiteHoldableClip_TypeDefinitionIndex = 15881;

	class PTControlLiteHoldableClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode useMode; // 0x28
		::miHoYo::HYG::Performance::LiteHoldableControlAction controlAction; // 0x2C
		::miHoYo::HYG::GameplayTags::GameplayTag useATL; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP__CTOR_OFFSET))(this);
		}

		::System::Void ApplyUseATLToAbility(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_APPLYUSEATLTOABILITY_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_START_OFFSET))(this);
		}

		::System::Void SendControl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_SENDCONTROL_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCONTROLLITEHOLDABLECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
