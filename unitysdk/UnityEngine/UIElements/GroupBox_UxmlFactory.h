#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_GROUPBOX_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15204210)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GroupBox_UxmlFactory_TypeDefinitionIndex = 48777;

	class GroupBox_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
