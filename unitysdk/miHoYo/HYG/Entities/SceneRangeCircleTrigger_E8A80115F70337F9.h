#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class SceneRangeCircleTrigger; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_E8A80115F70337F9_ABF695F357E20A8A_OFFSET UNITYSDK_OFFSET(0xB000800)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_E8A80115F70337F9__CTOR_OFFSET UNITYSDK_OFFSET(0xB000730)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneRangeCircleTrigger_E8A80115F70337F9_TypeDefinitionIndex = 5855;

	class SceneRangeCircleTrigger_E8A80115F70337F9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::SceneRangeCircleTrigger* BC616BB28EA26010; // 0x10
		::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_E8A80115F70337F9__CTOR_OFFSET))(this);
		}

		::System::Void ABF695F357E20A8A(::System::Boolean E127E220E7FA5ED0, ::System::UInt64 FACD45542242DFC4, ::System::Int32 BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_E8A80115F70337F9_ABF695F357E20A8A_OFFSET))(this, E127E220E7FA5ED0, FACD45542242DFC4, BE32C012FAEE7077);
		}
	};
}
