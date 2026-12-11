#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements::UIR { class MeshHandle; }

#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15316830)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15316870)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C___CTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x15316880)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C___CTOR_B__50_1_OFFSET UNITYSDK_OFFSET(0x153168B0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice___c_TypeDefinitionIndex = 49475;

	class UIRenderDevice___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::UnityEngine::UIElements::UIR::MeshHandle*>** StaticGet___9__50_0()
		{
			return (::System::Func_1<::UnityEngine::UIElements::UIR::MeshHandle*>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice___c_TypeDefinitionIndex)->GetStaticField(0x2BAC0, 2);
		}
		static ::System::Action_1<::UnityEngine::UIElements::UIR::MeshHandle*>** StaticGet___9__50_1()
		{
			return (::System::Action_1<::UnityEngine::UIElements::UIR::MeshHandle*>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice___c_TypeDefinitionIndex)->GetStaticField(0x2BAC8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice___c_TypeDefinitionIndex)->GetStaticField(0x2BAD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::MeshHandle* __ctor_b__50_0()
		{
			return ((::UnityEngine::UIElements::UIR::MeshHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C___CTOR_B__50_0_OFFSET))(this);
		}

		::System::Void __ctor_b__50_1(::UnityEngine::UIElements::UIR::MeshHandle* EF67BCA6D38FC752)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE___C___CTOR_B__50_1_OFFSET))(this, EF67BCA6D38FC752);
		}
	};
}
