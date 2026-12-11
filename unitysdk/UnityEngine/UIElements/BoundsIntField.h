#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/BoundsInt.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Vector3IntField; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x1526A810)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x1526A1E0)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526A8C0)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1526A800)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1526A3B0)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD___CTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0x1526A310)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD___CTOR_B__10_1_OFFSET UNITYSDK_OFFSET(0x1526A270)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BoundsIntField_TypeDefinitionIndex = 49100;

	class BoundsIntField
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsIntField_TypeDefinitionIndex)->GetStaticField(0x2B278, 2);
		}
		static ::System::String** StaticGet_sizeUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsIntField_TypeDefinitionIndex)->GetStaticField(0x2B280, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsIntField_TypeDefinitionIndex)->GetStaticField(0x2B288, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsIntField_TypeDefinitionIndex)->GetStaticField(0x2B290, 2);
		}
		static ::System::String** StaticGet_positionUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoundsIntField_TypeDefinitionIndex)->GetStaticField(0x2B298, 2);
		}
		::UnityEngine::UIElements::Vector3IntField* m_PositionField; // 0x450
		::UnityEngine::UIElements::Vector3IntField* m_SizeField; // 0x458

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD__CCTOR_OFFSET))();
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void __ctor_b__10_1(::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3Int>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3Int>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD___CTOR_B__10_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void __ctor_b__10_0(::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3Int>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::UnityEngine::Vector3Int>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD___CTOR_B__10_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SetValueWithoutNotify(::UnityEngine::BoundsInt ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::BoundsInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}
	};
}
