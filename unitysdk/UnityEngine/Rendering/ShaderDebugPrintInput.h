#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_LEFTDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4E20)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_MIDDLEDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4DE0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_POS_OFFSET UNITYSDK_OFFSET(0x14CF4DF0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_RIGHTDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4DD0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_LEFTDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4E00)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_MIDDLEDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4B20)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_POS_OFFSET UNITYSDK_OFFSET(0x14CF4B30)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_RIGHTDOWN_OFFSET UNITYSDK_OFFSET(0x14CF4E10)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_STRING_OFFSET UNITYSDK_OFFSET(0x14CF4B40)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderDebugPrintInput_TypeDefinitionIndex = 54466;

	struct alignas(4) ShaderDebugPrintInput
	{
		::UnityEngine::Vector2 _pos_k__BackingField; // 0x10
		::System::Boolean _leftDown_k__BackingField; // 0x18
		::System::Boolean _rightDown_k__BackingField; // 0x19
		::System::Boolean _middleDown_k__BackingField; // 0x1A

		::System::Void set_middleDown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_MIDDLEDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_pos(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* String()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_STRING_OFFSET))(this);
		}

		::System::Boolean get_rightDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_RIGHTDOWN_OFFSET))(this);
		}

		::System::Boolean get_middleDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_MIDDLEDOWN_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_pos()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_POS_OFFSET))(this);
		}

		::System::Void set_leftDown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_LEFTDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_rightDown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_SET_RIGHTDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_leftDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUT_GET_LEFTDOWN_OFFSET))(this);
		}
	};
}
