#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugDisplaySettingsPanel.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsPanel_1_TypeDefinitionIndex = 54406;

	template <typename T>
	class DebugDisplaySettingsPanel_1 : public ::UnityEngine::Rendering::DebugDisplaySettingsPanel
	{
	public:
		T m_Data; // 0x0
	};
}
