#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/Performance/SleepPhaseTarget.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC958D00)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMNONE_OFFSET UNITYSDK_OFFSET(0xC958820)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMSLEEPING_OFFSET UNITYSDK_OFFSET(0xC958A30)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMSLEEPY_OFFSET UNITYSDK_OFFSET(0xC958610)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xC958E20)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC958780)
#define MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC958810)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SleepPhaseTransitAction_TypeDefinitionIndex = 14986;

	class SleepPhaseTransitAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::miHoYo::HYG::Performance::SleepPhaseTarget target; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION__CTOR_OFFSET))(this);
		}

		::System::Void InvokeFromSleepy(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMSLEEPY_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void InvokeFromNone(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMNONE_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void InvokeFromSleeping(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKEFROMSLEEPING_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SLEEPPHASETRANSITACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
