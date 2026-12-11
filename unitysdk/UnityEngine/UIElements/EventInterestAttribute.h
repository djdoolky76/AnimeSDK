#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/UIElements/EventCategoryFlags.h"
#include "unitysdk/UnityEngine/UIElements/EventInterestOptions.h"

namespace System { class Type; }

#define UNITYENGINE_UIELEMENTS_EVENTINTERESTATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151ED360)
#define UNITYENGINE_UIELEMENTS_EVENTINTERESTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x151ED350)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventInterestAttribute_TypeDefinitionIndex = 48676;

	class EventInterestAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Type*>* eventTypes; // 0x10
		::UnityEngine::UIElements::EventCategoryFlags categoryFlags; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Type*>* E4CD73AEE259D535)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTATTRIBUTE__CTOR_OFFSET))(this, E4CD73AEE259D535);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::EventInterestOptions B2F20611F67DFDA1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventInterestOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTATTRIBUTE__CTOR_1_OFFSET))(this, B2F20611F67DFDA1);
		}
	};
}
