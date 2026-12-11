#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_CANADDSTATE_OFFSET UNITYSDK_OFFSET(0xAB32970)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_FIREPENDINGREACTION_OFFSET UNITYSDK_OFFSET(0xAB32E80)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB338C0)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB33300)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_LOGINVITEBLOCKEDDIAGNOSIS_OFFSET UNITYSDK_OFFSET(0xAB33820)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_ONPERFORMANCESHOWCHANGED_OFFSET UNITYSDK_OFFSET(0xAB32640)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_STARTWAITINGPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xAB336E0)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_STOPWAITINGPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xAB32830)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_WAITFURNITUREINTERACTTHENFIRE_OFFSET UNITYSDK_OFFSET(0xAB32AF0)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW__CTOR_OFFSET UNITYSDK_OFFSET(0xAB32A70)
#define MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB332F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InitiateBestieMakingRiteNew_TypeDefinitionIndex = 4190;

	class InitiateBestieMakingRiteNew : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::Int32 MaxWaitFurnitureInteractFrames = 0x12C; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* bestieCandidateUid; // 0x20
		::System::UInt32 _pendingCandidateUid; // 0x28
		::System::Boolean _waitingPerformanceEnd; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 _waitedFurnitureInteractFrames; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW__CTOR_OFFSET))(this);
		}

		::System::Void OnPerformanceShowChanged(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_ONPERFORMANCESHOWCHANGED_OFFSET))(this, F640D4A0E765E77E);
		}

		static ::System::Boolean CanAddState(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_CANADDSTATE_OFFSET))(EE32B1CCBFAD5A5B, E27969A19E1584D0);
		}

		::System::Void StopWaitingPerformanceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_STOPWAITINGPERFORMANCEEND_OFFSET))(this);
		}

		::System::Void WaitFurnitureInteractThenFire()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_WAITFURNITUREINTERACTTHENFIRE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Void LogInviteBlockedDiagnosis(::miHoYo::HYG::Entities::Entity A89CA72C870E3783)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_LOGINVITEBLOCKEDDIAGNOSIS_OFFSET))(A89CA72C870E3783);
		}

		::System::Void StartWaitingPerformanceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_STARTWAITINGPERFORMANCEEND_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void FirePendingReaction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INITIATEBESTIEMAKINGRITENEW_FIREPENDINGREACTION_OFFSET))(this);
		}
	};
}
