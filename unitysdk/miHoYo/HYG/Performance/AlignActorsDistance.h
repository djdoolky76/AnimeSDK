#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_Performance_PerformShiftHandle; }

#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_CANCELSHIFTS_OFFSET UNITYSDK_OFFSET(0x98A26D0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_FACEACTOR_OFFSET UNITYSDK_OFFSET(0x98A27A0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A2E00)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x98A2280)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_MOVEONE_OFFSET UNITYSDK_OFFSET(0x98A2960)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x98A2C80)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x98A20B0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A20A0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x98A2DF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int AlignActorsDistance_TypeDefinitionIndex = 21987;

	class AlignActorsDistance : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorAKey; // 0x20
		::System::String* actorBKey; // 0x28
		::System::Single distance; // 0x30
		::System::Single minMoveThreshold; // 0x34
		::miHoYo::HYG::GameplayTags::GameplayTag shiftATLTag; // 0x38
		::System::Single shiftDuration; // 0x3C
		::UnityEngine::AnimationCurve* shiftCurve; // 0x40
		::miHoYo::HYG::Entities::GameplayUtilities_Performance_PerformShiftHandle* _shiftA; // 0x48
		::miHoYo::HYG::Entities::GameplayUtilities_Performance_PerformShiftHandle* _shiftB; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::GameplayUtilities_Performance_PerformShiftHandle* MoveOne(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 EDAB017318AABF70, ::System::Single A794AC2DE7AD10EA, ::System::Action* EF174816267C8F35)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_Performance_PerformShiftHandle*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_MOVEONE_OFFSET))(this, B8D7E741561234D3, EDAB017318AABF70, A794AC2DE7AD10EA, EF174816267C8F35);
		}

		static ::System::Void FaceActor(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_FACEACTOR_OFFSET))(B8D7E741561234D3, A729875DF9D84702);
		}

		::System::Void CancelShifts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE_CANCELSHIFTS_OFFSET))(this);
		}
	};
}
