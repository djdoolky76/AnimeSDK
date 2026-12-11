#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/SceneRangeTriggerBase.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_SCENERANGEPOINTTRIGGER_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xB8745D0)
#define MIHOYO_HYG_ENTITIES_SCENERANGEPOINTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB874680)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneRangePointTrigger_TypeDefinitionIndex = 9168;

	class SceneRangePointTrigger : public ::miHoYo::HYG::Entities::SceneRangeTriggerBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEPOINTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Int32 RegisterTrigger(::System::UInt64 A44B896FEB8EAF37, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::System::String* F40E82D0283B2FAA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEPOINTTRIGGER_REGISTERTRIGGER_OFFSET))(this, A44B896FEB8EAF37, BF13A1A710717AD3, F40E82D0283B2FAA);
		}
	};
}
