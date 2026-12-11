#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_MessageBox_Style.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget.h"

#define UNITYENGINE_RENDERING_DEBUGUI_MESSAGEBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x14D114B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_MessageBox_TypeDefinitionIndex = 54610;

	class DebugUI_MessageBox : public ::UnityEngine::Rendering::DebugUI_Widget
	{
	public:
		::UnityEngine::Rendering::DebugUI_MessageBox_Style style; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_MESSAGEBOX__CTOR_OFFSET))(this);
		}
	};
}
