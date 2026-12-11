#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_BINDINGS_PREVENTREADONLYINSTANCEMODIFICATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD7F0)

namespace UnityEngine::Bindings
{
	inline static constexpr unsigned int PreventReadOnlyInstanceModificationAttribute_TypeDefinitionIndex = 61444;

	class PreventReadOnlyInstanceModificationAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_PREVENTREADONLYINSTANCEMODIFICATIONATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
