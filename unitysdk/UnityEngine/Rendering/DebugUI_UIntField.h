#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x14D10C50)
#define UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D10CA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_UIntField_TypeDefinitionIndex = 54594;

	class DebugUI_UIntField
	{
	public:
		::System::Func_1<::System::UInt32>* min; // 0x60
		::System::Func_1<::System::UInt32>* max; // 0x68
		::System::UInt32 intStepMult; // 0x70
		::System::UInt32 incStep; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD__CTOR_OFFSET))(this);
		}

		::System::UInt32 ValidateValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_UINTFIELD_VALIDATEVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
