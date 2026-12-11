#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/FocusChangeDirection.h"

namespace UnityEngine::UIElements { class FocusController; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_APPLYTO_OFFSET UNITYSDK_OFFSET(0x15304C10)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15304B90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x15304AD0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x15304B80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x15304C00)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x15304D90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x15304CF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFocusChangeTarget_TypeDefinitionIndex = 49442;

	class VisualElementFocusChangeTarget : public ::UnityEngine::UIElements::FocusChangeDirection
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::UnityEngine::UIElements::VisualElementFocusChangeTarget*>** StaticGet_Pool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::UnityEngine::UIElements::VisualElementFocusChangeTarget*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementFocusChangeTarget_TypeDefinitionIndex)->GetStaticField(0x2BB28, 2);
		}
		::UnityEngine::UIElements::Focusable* _target_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::VisualElementFocusChangeTarget* GetPooled(::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::UnityEngine::UIElements::VisualElementFocusChangeTarget*(*)(::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_GETPOOLED_OFFSET))(A729875DF9D84702);
		}

		::UnityEngine::UIElements::Focusable* get_target()
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_GET_TARGET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_DISPOSE_OFFSET))(this);
		}

		::System::Void set_target(::UnityEngine::UIElements::Focusable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyTo(::UnityEngine::UIElements::FocusController* EF6573A84825C497, ::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusController*, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET_APPLYTO_OFFSET))(this, EF6573A84825C497, F90DB48AA708249E);
		}
	};
}
