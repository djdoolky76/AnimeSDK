#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/UIElements/EventCategory.h"

#define UNITYENGINE_UIELEMENTS_EVENTCATEGORYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x151ADA70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCategoryAttribute_TypeDefinitionIndex = 48464;

	class EventCategoryAttribute : public ::System::Attribute
	{
	public:
		::UnityEngine::UIElements::EventCategory category; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::EventCategory AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventCategory))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCATEGORYATTRIBUTE__CTOR_OFFSET))(this, AF949F9195C8A1B0);
		}
	};
}
