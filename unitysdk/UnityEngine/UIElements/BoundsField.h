#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Vector3Field; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x151BE190)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x151BE0F0)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x151BDFB0)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151BE180)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x151BDB50)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD___CTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0x151BE050)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD___CTOR_B__10_1_OFFSET UNITYSDK_OFFSET(0x151BDAB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BoundsField_TypeDefinitionIndex = 48536;

	class BoundsField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsField_TypeDefinitionIndex)->GetStaticField(0x2AB88, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsField_TypeDefinitionIndex)->GetStaticField(0x2AB90, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsField_TypeDefinitionIndex)->GetStaticField(0x2AB98, 2);
		}
		static ::System::String** StaticGet_extentsFieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsField_TypeDefinitionIndex)->GetStaticField(0x2ABA0, 2);
		}
		static ::System::String** StaticGet_centerFieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsField_TypeDefinitionIndex)->GetStaticField(0x2ABA8, 2);
		}
		::UnityEngine::UIElements::Vector3Field* m_CenterField; // 0x450
		::UnityEngine::UIElements::Vector3Field* m_ExtentsField; // 0x458

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD__CTOR_1_OFFSET))(this);
		}

		::System::Void __ctor_b__10_1(::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD___CTOR_B__10_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void __ctor_b__10_0(::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD___CTOR_B__10_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void SetValueWithoutNotify(::UnityEngine::Bounds ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}
	};
}
