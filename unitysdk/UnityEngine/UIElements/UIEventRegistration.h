#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IUIElementsUtility; }

#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_CLEANUPROOTS_OFFSET UNITYSDK_OFFSET(0x151D6C00)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_ENDCONTAINERGUIFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x151D73B0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET UNITYSDK_OFFSET(0x151D6AB0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x151D6DA0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_REGISTERUIELEMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x151D6D50)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0x151D6810)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_TAKECAPTURE_OFFSET UNITYSDK_OFFSET(0x151D6960)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D6F40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIEventRegistration_TypeDefinitionIndex = 48605;

	class UIEventRegistration : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUIElementsUtility*>** StaticGet_s_Utilities()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUIElementsUtility*>**)Il2CppClass::FromTypeDefinitionIndex(UIEventRegistration_TypeDefinitionIndex)->GetStaticField(0x2B068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION__CCTOR_OFFSET))();
		}

		static ::System::Void ReleaseCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_RELEASECAPTURE_OFFSET))();
		}

		static ::System::Void TakeCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_TAKECAPTURE_OFFSET))();
		}

		static ::System::Void MakeCurrentIMGUIContainerDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET))();
		}

		static ::System::Void CleanupRoots()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_CLEANUPROOTS_OFFSET))();
		}

		static ::System::Void RegisterUIElementSystem(::UnityEngine::UIElements::IUIElementsUtility* A042ABD59CB67D6A)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IUIElementsUtility*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_REGISTERUIELEMENTSYSTEM_OFFSET))(A042ABD59CB67D6A);
		}

		static ::System::Boolean ProcessEvent(::System::Int32 EA0E01588DCFF196, ::System::IntPtr F6308C67B75B077C)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_PROCESSEVENT_OFFSET))(EA0E01588DCFF196, F6308C67B75B077C);
		}

		static ::System::Boolean EndContainerGUIFromException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION_ENDCONTAINERGUIFROMEXCEPTION_OFFSET))(E0E1EC7099D70548);
		}
	};
}
