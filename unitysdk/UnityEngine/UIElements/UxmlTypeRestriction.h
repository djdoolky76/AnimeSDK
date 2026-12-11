#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_UXMLTYPERESTRICTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x15265F20)
#define UNITYENGINE_UIELEMENTS_UXMLTYPERESTRICTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15265F10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlTypeRestriction_TypeDefinitionIndex = 49084;

	class UxmlTypeRestriction : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLTYPERESTRICTION__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::UnityEngine::UIElements::UxmlTypeRestriction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UxmlTypeRestriction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLTYPERESTRICTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
