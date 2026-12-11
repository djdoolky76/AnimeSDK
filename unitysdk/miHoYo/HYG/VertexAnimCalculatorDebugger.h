#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::VertexAnim { class VertexAnimCalculator; }

#define MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBCBC980)
#define MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBCBC770)
#define MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBCA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VertexAnimCalculatorDebugger_TypeDefinitionIndex = 10458;

	class VertexAnimCalculatorDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::VertexAnim::VertexAnimCalculator* calculator; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMCALCULATORDEBUGGER_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
