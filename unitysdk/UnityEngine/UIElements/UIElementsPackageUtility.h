#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_GET_ISUIEPACKAGELOADED_OFFSET UNITYSDK_OFFSET(0x152E3F90)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_REFRESH_OFFSET UNITYSDK_OFFSET(0x152E3ED0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_SET_EDITORRESOURCESBASEPATH_OFFSET UNITYSDK_OFFSET(0x152E3FD0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_SET_ISUIEPACKAGELOADED_OFFSET UNITYSDK_OFFSET(0x152E3E70)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E3EC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsPackageUtility_TypeDefinitionIndex = 49308;

	class UIElementsPackageUtility : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__EditorResourcesBasePath_k__BackingField()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIElementsPackageUtility_TypeDefinitionIndex)->GetStaticField(0x2B3D0, 2);
		}
		static ::System::Boolean* StaticGet__IsUIEPackageLoaded_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIElementsPackageUtility_TypeDefinitionIndex)->GetStaticField(0xCCD4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void set_IsUIEPackageLoaded(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_SET_ISUIEPACKAGELOADED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_IsUIEPackageLoaded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_GET_ISUIEPACKAGELOADED_OFFSET))();
		}

		static ::System::Void set_EditorResourcesBasePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_SET_EDITORRESOURCESBASEPATH_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Refresh()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSPACKAGEUTILITY_REFRESH_OFFSET))();
		}
	};
}
