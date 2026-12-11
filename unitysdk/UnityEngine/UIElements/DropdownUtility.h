#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class IGenericMenu; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNUTILITY_CREATEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x151F76A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownUtility_TypeDefinitionIndex = 48720;

	class DropdownUtility : public ::System::Object
	{
	public:
		static ::System::Func_1<::UnityEngine::UIElements::IGenericMenu*>** StaticGet_MakeDropdownFunc()
		{
			return (::System::Func_1<::UnityEngine::UIElements::IGenericMenu*>**)Il2CppClass::FromTypeDefinitionIndex(DropdownUtility_TypeDefinitionIndex)->GetStaticField(0x2AD00, 2);
		}

		static ::UnityEngine::UIElements::IGenericMenu* CreateDropdown()
		{
			return ((::UnityEngine::UIElements::IGenericMenu*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNUTILITY_CREATEDROPDOWN_OFFSET))();
		}
	};
}
