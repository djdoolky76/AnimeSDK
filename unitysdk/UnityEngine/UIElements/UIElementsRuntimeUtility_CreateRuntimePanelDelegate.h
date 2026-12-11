#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATERUNTIMEPANELDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x152FADE0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATERUNTIMEPANELDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152FACC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsRuntimeUtility_CreateRuntimePanelDelegate_TypeDefinitionIndex = 49401;

	class UIElementsRuntimeUtility_CreateRuntimePanelDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATERUNTIMEPANELDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::UIElements::BaseRuntimePanel* Invoke(::UnityEngine::ScriptableObject* A7781509742EE275)
		{
			return ((::UnityEngine::UIElements::BaseRuntimePanel*(*)(::PVOID, ::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATERUNTIMEPANELDELEGATE_INVOKE_OFFSET))(this, A7781509742EE275);
		}
	};
}
