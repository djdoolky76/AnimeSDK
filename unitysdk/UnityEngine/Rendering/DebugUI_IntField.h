#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_RENDERING_DEBUGUI_INTFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x14D10BF0)
#define UNITYENGINE_RENDERING_DEBUGUI_INTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D10C40)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_IntField_TypeDefinitionIndex = 54593;

	class DebugUI_IntField
	{
	public:
		::System::Func_1<::System::Int32>* min; // 0x60
		::System::Func_1<::System::Int32>* max; // 0x68
		::System::Int32 incStep; // 0x70
		::System::Int32 intStepMult; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_INTFIELD__CTOR_OFFSET))(this);
		}

		::System::Int32 ValidateValue(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_INTFIELD_VALIDATEVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
