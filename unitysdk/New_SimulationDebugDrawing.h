#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class LineRenderer; }

#define NEW_SIMULATIONDEBUGDRAWING__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D5FA0)

inline static constexpr unsigned int New_SimulationDebugDrawing_TypeDefinitionIndex = 13393;

class New_SimulationDebugDrawing : public ::System::Object
{
public:
	::UnityEngine::LineRenderer* lineRenderer; // 0x10
	::System::Int32 counter; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGDRAWING__CTOR_OFFSET))(this);
	}
};
