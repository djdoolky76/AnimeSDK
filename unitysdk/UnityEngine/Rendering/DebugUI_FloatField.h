#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x14D10CB0)
#define UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D10D00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_FloatField_TypeDefinitionIndex = 54595;

	class DebugUI_FloatField
	{
	public:
		::System::Func_1<::System::Single>* max; // 0x60
		::System::Func_1<::System::Single>* min; // 0x68
		::System::Single incStepMult; // 0x70
		::System::Int32 decimals; // 0x74
		::System::Single incStep; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD__CTOR_OFFSET))(this);
		}

		::System::Single ValidateValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_FLOATFIELD_VALIDATEVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
