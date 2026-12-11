#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_BASEUXMLTRAITS_SET_CANHAVEANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x152C3800)
#define UNITYENGINE_UIELEMENTS_BASEUXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1528EFF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseUxmlTraits_TypeDefinitionIndex = 49224;

	class BaseUxmlTraits : public ::System::Object
	{
	public:
		::System::Boolean _canHaveAnyAttribute_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEUXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void set_canHaveAnyAttribute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEUXMLTRAITS_SET_CANHAVEANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
