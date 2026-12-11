#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Type; }

#define UNITYENGINE_RENDERING_DEBUGUI_OBJECTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D11470)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ObjectField_TypeDefinitionIndex = 54607;

	class DebugUI_ObjectField
	{
	public:
		::System::Type* type; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_OBJECTFIELD__CTOR_OFFSET))(this);
		}
	};
}
