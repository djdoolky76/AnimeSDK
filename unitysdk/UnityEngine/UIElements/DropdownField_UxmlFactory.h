#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1524F3C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownField_UxmlFactory_TypeDefinitionIndex = 48982;

	class DropdownField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
