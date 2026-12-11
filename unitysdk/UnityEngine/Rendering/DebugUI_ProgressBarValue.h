#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Value.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE_FORMATSTRING_OFFSET UNITYSDK_OFFSET(0x14D10980)
#define UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF6F30)
#define UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE__FORMATSTRING_G__REMAP01_2_0_OFFSET UNITYSDK_OFFSET(0x14D10AD0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ProgressBarValue_TypeDefinitionIndex = 54588;

	class DebugUI_ProgressBarValue : public ::UnityEngine::Rendering::DebugUI_Value
	{
	public:
		::System::Single max; // 0x60
		::System::Single min; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE__CTOR_OFFSET))(this);
		}

		::System::String* FormatString(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE_FORMATSTRING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single _FormatString_g__Remap01_2_0(::System::Single EA22924C70403BEB, ::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_PROGRESSBARVALUE__FORMATSTRING_G__REMAP01_2_0_OFFSET))(EA22924C70403BEB, B0AEFCF4395AB2AD, ED421DBDCD55F1E5);
		}
	};
}
