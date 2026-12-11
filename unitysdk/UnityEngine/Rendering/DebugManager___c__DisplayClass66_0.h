#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class DebugUI_Panel; }

#define UNITYENGINE_RENDERING_DEBUGMANAGER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C77A80)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C__DISPLAYCLASS66_0__FINDPANELINDEX_B__0_OFFSET UNITYSDK_OFFSET(0x14C78170)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugManager___c__DisplayClass66_0_TypeDefinitionIndex = 54121;

	class DebugManager___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::String* displayName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FindPanelIndex_b__0(::UnityEngine::Rendering::DebugUI_Panel* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C__DISPLAYCLASS66_0__FINDPANELINDEX_B__0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
