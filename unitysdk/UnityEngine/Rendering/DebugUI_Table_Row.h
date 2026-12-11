#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Foldout.h"

#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_ROW__CTOR_OFFSET UNITYSDK_OFFSET(0x14D10710)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Table_Row_TypeDefinitionIndex = 54579;

	class DebugUI_Table_Row : public ::UnityEngine::Rendering::DebugUI_Foldout
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_ROW__CTOR_OFFSET))(this);
		}
	};
}
