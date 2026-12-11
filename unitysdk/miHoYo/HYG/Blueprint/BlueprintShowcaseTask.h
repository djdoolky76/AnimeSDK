#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class BluePrintPerformanceConfig; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_FINISH_OFFSET UNITYSDK_OFFSET(0xA574360)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_GETCURSTEPGOALLIST_OFFSET UNITYSDK_OFFSET(0xA574660)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_INITPOS_OFFSET UNITYSDK_OFFSET(0xA574B80)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_INTERACTIONCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xA5756E0)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_LOADCFG_OFFSET UNITYSDK_OFFSET(0xA575530)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_STEPTHREE_OFFSET UNITYSDK_OFFSET(0xA574760)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_STEPTWO_OFFSET UNITYSDK_OFFSET(0xA5750B0)
#define MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK__CTOR_OFFSET UNITYSDK_OFFSET(0xA575670)

namespace miHoYo::HYG::Blueprint
{
	inline static constexpr unsigned int BlueprintShowcaseTask_TypeDefinitionIndex = 25363;

	class BlueprintShowcaseTask : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* npcGuidList; // 0x10
		::System::Action_1<::System::Int32>* onStepMove; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* positionList; // 0x20
		::miHoYo::HYG::AI::BluePrintPerformanceConfig* aiConfig; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* npcList; // 0x30
		::System::Int32 interactionTimes; // 0x38
		::System::Int32 curStep; // 0x3C

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::UInt64>* B5E17B477F378CEE, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A7CDBEDB6180B717, ::System::Action_1<::System::Int32>* A33CA4FDF7597324)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK__CTOR_OFFSET))(this, B5E17B477F378CEE, A7CDBEDB6180B717, A33CA4FDF7597324);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_FINISH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* GetCurStepGoalList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_GETCURSTEPGOALLIST_OFFSET))(this);
		}

		::System::Void StepThree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_STEPTHREE_OFFSET))(this);
		}

		::System::Void InitPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_INITPOS_OFFSET))(this);
		}

		::System::Void StepTwo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_STEPTWO_OFFSET))(this);
		}

		::System::Void LoadCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_LOADCFG_OFFSET))(this);
		}

		::System::Void InteractionCountDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINT_BLUEPRINTSHOWCASETASK_INTERACTIONCOUNTDOWN_OFFSET))(this);
		}
	};
}
