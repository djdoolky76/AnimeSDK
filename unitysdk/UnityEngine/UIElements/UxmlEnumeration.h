#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTypeRestriction.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_UXMLENUMERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x15267AC0)
#define UNITYENGINE_UIELEMENTS_UXMLENUMERATION_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x15267BC0)
#define UNITYENGINE_UIELEMENTS_UXMLENUMERATION_SET_VALUES_OFFSET UNITYSDK_OFFSET(0x152679B0)
#define UNITYENGINE_UIELEMENTS_UXMLENUMERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x15267A30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlEnumeration_TypeDefinitionIndex = 49092;

	class UxmlEnumeration : public ::UnityEngine::UIElements::UxmlTypeRestriction
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* m_Values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLENUMERATION__CTOR_OFFSET))(this);
		}

		::System::Void set_values(::System::Collections::Generic::IEnumerable_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLENUMERATION_SET_VALUES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::UnityEngine::UIElements::UxmlTypeRestriction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UxmlTypeRestriction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLENUMERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_values()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLENUMERATION_GET_VALUES_OFFSET))(this);
		}
	};
}
