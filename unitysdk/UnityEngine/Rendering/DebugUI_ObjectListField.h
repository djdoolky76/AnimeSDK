#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Type; }

#define UNITYENGINE_RENDERING_DEBUGUI_OBJECTLISTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D11490)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ObjectListField_TypeDefinitionIndex = 54608;

	class DebugUI_ObjectListField
	{
	public:
		::System::Type* type; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_OBJECTLISTFIELD__CTOR_OFFSET))(this);
		}
	};
}
