#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::UI { class LayoutRebuilder; }

#define UNITYENGINE_UI_LAYOUTREBUILDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1515E5C0)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1515E5E0)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_0_OFFSET UNITYSDK_OFFSET(0x1515E670)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_1_OFFSET UNITYSDK_OFFSET(0x1515E720)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_2_OFFSET UNITYSDK_OFFSET(0x1515E7D0)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_3_OFFSET UNITYSDK_OFFSET(0x1515E880)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C__STRIPDISABLEDBEHAVIOURSFROMLIST_B__10_0_OFFSET UNITYSDK_OFFSET(0x1515E630)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C___CCTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0x1515E5F0)
#define UNITYENGINE_UI_LAYOUTREBUILDER___C___CCTOR_B__5_1_OFFSET UNITYSDK_OFFSET(0x1515E600)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int LayoutRebuilder___c_TypeDefinitionIndex = 57606;

	class LayoutRebuilder___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>** StaticGet___9__12_3()
		{
			return (::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9D0, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>** StaticGet___9__12_1()
		{
			return (::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9D8, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Component*>** StaticGet___9__10_0()
		{
			return (::System::Predicate_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9E0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9E8, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>** StaticGet___9__12_0()
		{
			return (::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9F0, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>** StaticGet___9__12_2()
		{
			return (::UnityEngine::Events::UnityAction_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LayoutRebuilder___c_TypeDefinitionIndex)->GetStaticField(0x2A9F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::LayoutRebuilder* __cctor_b__5_0()
		{
			return ((::UnityEngine::UI::LayoutRebuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C___CCTOR_B__5_0_OFFSET))(this);
		}

		::System::Void __cctor_b__5_1(::UnityEngine::UI::LayoutRebuilder* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::LayoutRebuilder*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C___CCTOR_B__5_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _StripDisabledBehavioursFromList_b__10_0(::UnityEngine::Component* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__STRIPDISABLEDBEHAVIOURSFROMLIST_B__10_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void _Rebuild_b__12_0(::UnityEngine::Component* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void _Rebuild_b__12_1(::UnityEngine::Component* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void _Rebuild_b__12_2(::UnityEngine::Component* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void _Rebuild_b__12_3(::UnityEngine::Component* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTREBUILDER___C__REBUILD_B__12_3_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
