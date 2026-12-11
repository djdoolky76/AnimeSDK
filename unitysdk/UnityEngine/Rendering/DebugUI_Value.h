#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_FORMATSTRING_OFFSET UNITYSDK_OFFSET(0x14D10930)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x14D10900)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_GET_GETTER_OFFSET UNITYSDK_OFFSET(0x14D108E0)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_SET_GETTER_OFFSET UNITYSDK_OFFSET(0x14D108F0)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF6F10)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Value_TypeDefinitionIndex = 54587;

	class DebugUI_Value : public ::UnityEngine::Rendering::DebugUI_Widget
	{
	public:
		::System::String* formatString; // 0x48
		::System::Func_1<::System::Object*>* _getter_k__BackingField; // 0x50
		::System::Single refreshRate; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUE__CTOR_OFFSET))(this);
		}

		::System::Func_1<::System::Object*>* get_getter()
		{
			return ((::System::Func_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUE_GET_GETTER_OFFSET))(this);
		}

		::System::Void set_getter(::System::Func_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUE_SET_GETTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* GetValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUE_GETVALUE_OFFSET))(this);
		}

		::System::String* FormatString(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VALUE_FORMATSTRING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
