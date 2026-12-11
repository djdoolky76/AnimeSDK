#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE_GET_NUMELEMENTS_OFFSET UNITYSDK_OFFSET(0x14D10AE0)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE_GET_REFRESHRATE_OFFSET UNITYSDK_OFFSET(0x14D10B00)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF6F00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ValueTuple_TypeDefinitionIndex = 54589;

	class DebugUI_ValueTuple : public ::UnityEngine::Rendering::DebugUI_Widget
	{
	public:
		::Il2CppArray<::System::Object*>* values; // 0x48
		::System::Int32 pinnedElementIndex; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_numElements()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE_GET_NUMELEMENTS_OFFSET))(this);
		}

		::System::Single get_refreshRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUETUPLE_GET_REFRESHRATE_OFFSET))(this);
		}
	};
}
