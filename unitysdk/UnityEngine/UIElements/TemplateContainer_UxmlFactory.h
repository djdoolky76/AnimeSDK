#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY_GET_UXMLNAME_OFFSET UNITYSDK_OFFSET(0x1526CDD0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY_GET_UXMLQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1526CDE0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1526CE30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TemplateContainer_UxmlFactory_TypeDefinitionIndex = 49114;

	class TemplateContainer_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY__CTOR_OFFSET))(this);
		}

		::System::String* get_uxmlName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY_GET_UXMLNAME_OFFSET))(this);
		}

		::System::String* get_uxmlQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_UXMLFACTORY_GET_UXMLQUALIFIEDNAME_OFFSET))(this);
		}
	};
}
