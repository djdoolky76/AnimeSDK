#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/PrimitiveType.h"
#include "unitysdk/UnityEngine/SendMessageOptions.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace System { class Array; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_GAMEOBJECT_ADDCOMPONENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1505D510)
#define UNITYENGINE_GAMEOBJECT_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1505D060)
#define UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x1505D200)
#define UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_2_OFFSET UNITYSDK_OFFSET(0x1505D520)
#define UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_3_OFFSET UNITYSDK_OFFSET(0x1505D620)
#define UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1505D1F0)
#define UNITYENGINE_GAMEOBJECT_COMPARETAG_OFFSET UNITYSDK_OFFSET(0x1505BAB0)
#define UNITYENGINE_GAMEOBJECT_CREATEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1505D500)
#define UNITYENGINE_GAMEOBJECT_FINDGAMEOBJECTSWITHTAG_OFFSET UNITYSDK_OFFSET(0x1505D2A0)
#define UNITYENGINE_GAMEOBJECT_FINDGAMEOBJECTWITHTAG_OFFSET UNITYSDK_OFFSET(0x1505D270)
#define UNITYENGINE_GAMEOBJECT_FINDWITHTAG_OFFSET UNITYSDK_OFFSET(0x1505D260)
#define UNITYENGINE_GAMEOBJECT_FIND_OFFSET UNITYSDK_OFFSET(0x1505D870)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTATINDEX_1_OFFSET UNITYSDK_OFFSET(0x1505D550)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTBYNAMEWITHCASE_OFFSET UNITYSDK_OFFSET(0x1505D170)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTBYNAME_OFFSET UNITYSDK_OFFSET(0x1505D340)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0x1505D4F0)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTFASTPATH_OFFSET UNITYSDK_OFFSET(0x1505D320)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTINCHILDREN_1_OFFSET UNITYSDK_OFFSET(0x1505BB10)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTINCHILDREN_2_OFFSET UNITYSDK_OFFSET(0x1505D400)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTINDEX_OFFSET UNITYSDK_OFFSET(0x1505D630)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTINPARENT_1_OFFSET UNITYSDK_OFFSET(0x1505BB60)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTINPARENT_OFFSET UNITYSDK_OFFSET(0x1505D090)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINCHILDREN_1_OFFSET UNITYSDK_OFFSET(0x1505B6C0)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINCHILDREN_4_OFFSET UNITYSDK_OFFSET(0x1505D450)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINPARENT_2_OFFSET UNITYSDK_OFFSET(0x1505D7B0)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINPARENT_OFFSET UNITYSDK_OFFSET(0x1505B7F0)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1505D070)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTS_1_OFFSET UNITYSDK_OFFSET(0x1505D210)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENTS_3_OFFSET UNITYSDK_OFFSET(0x1505B920)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENT_2_OFFSET UNITYSDK_OFFSET(0x1505D330)
#define UNITYENGINE_GAMEOBJECT_GETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1505B3A0)
#define UNITYENGINE_GAMEOBJECT_GETREGISTEREDMONOBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x1505D1A0)
#define UNITYENGINE_GAMEOBJECT_GETSCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505D080)
#define UNITYENGINE_GAMEOBJECT_GETSCENE_OFFSET UNITYSDK_OFFSET(0x1505D5F0)
#define UNITYENGINE_GAMEOBJECT_GET_ACTIVEINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1505D0E0)
#define UNITYENGINE_GAMEOBJECT_GET_ACTIVESELF_OFFSET UNITYSDK_OFFSET(0x1505D0F0)
#define UNITYENGINE_GAMEOBJECT_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D430)
#define UNITYENGINE_GAMEOBJECT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1505D240)
#define UNITYENGINE_GAMEOBJECT_GET_ISSTATICBATCHABLE_OFFSET UNITYSDK_OFFSET(0x1505D840)
#define UNITYENGINE_GAMEOBJECT_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x1505D440)
#define UNITYENGINE_GAMEOBJECT_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x1505D0A0)
#define UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTACTIVEINTREE_OFFSET UNITYSDK_OFFSET(0x1505D310)
#define UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D100)
#define UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTDEACTIVEINTREE_OFFSET UNITYSDK_OFFSET(0x1505D540)
#define UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D880)
#define UNITYENGINE_GAMEOBJECT_GET_SCENECULLINGMASK_OFFSET UNITYSDK_OFFSET(0x1505D350)
#define UNITYENGINE_GAMEOBJECT_GET_SCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505D2E0)
#define UNITYENGINE_GAMEOBJECT_GET_SCENE_OFFSET UNITYSDK_OFFSET(0x1505D2B0)
#define UNITYENGINE_GAMEOBJECT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1505B360)
#define UNITYENGINE_GAMEOBJECT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1505D8D0)
#define UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_1_OFFSET UNITYSDK_OFFSET(0x1505D790)
#define UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505D250)
#define UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1505D640)
#define UNITYENGINE_GAMEOBJECT_INTERNAL_ADDCOMPONENTWITHTYPE_OFFSET UNITYSDK_OFFSET(0x1505D120)
#define UNITYENGINE_GAMEOBJECT_INTERNAL_CREATEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1505D050)
#define UNITYENGINE_GAMEOBJECT_NATIVESETACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D0D0)
#define UNITYENGINE_GAMEOBJECT_QUERYCOMPONENTATINDEX_OFFSET UNITYSDK_OFFSET(0x1505D110)
#define UNITYENGINE_GAMEOBJECT_REGISTERMONOBEHAVIOURLIGHTWEIGHTDEACTIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1505D8A0)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_1_OFFSET UNITYSDK_OFFSET(0x1505D2F0)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_2_OFFSET UNITYSDK_OFFSET(0x1505CFB0)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_3_OFFSET UNITYSDK_OFFSET(0x1505D890)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_OFFSET UNITYSDK_OFFSET(0x1505CFA0)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x1505D290)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGE_2_OFFSET UNITYSDK_OFFSET(0x1505D410)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGE_3_OFFSET UNITYSDK_OFFSET(0x1505D420)
#define UNITYENGINE_GAMEOBJECT_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1505D280)
#define UNITYENGINE_GAMEOBJECT_SETACTIVERECURSIVELY_OFFSET UNITYSDK_OFFSET(0x1505D530)
#define UNITYENGINE_GAMEOBJECT_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D0C0)
#define UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_1_OFFSET UNITYSDK_OFFSET(0x1505D360)
#define UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_2_OFFSET UNITYSDK_OFFSET(0x1505D8B0)
#define UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D0B0)
#define UNITYENGINE_GAMEOBJECT_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1505CFC0)
#define UNITYENGINE_GAMEOBJECT_SET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x1505D8E0)
#define UNITYENGINE_GAMEOBJECT_SET_LAYER_OFFSET UNITYSDK_OFFSET(0x1505D180)
#define UNITYENGINE_GAMEOBJECT_SET_LIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D850)
#define UNITYENGINE_GAMEOBJECT_SET_LIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1505D860)
#define UNITYENGINE_GAMEOBJECT_SET_TAG_OFFSET UNITYSDK_OFFSET(0x1505BB00)
#define UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENTFASTPATH_OFFSET UNITYSDK_OFFSET(0x1505D300)
#define UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1505D4E0)
#define UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENT_1_OFFSET UNITYSDK_OFFSET(0x1505B560)
#define UNITYENGINE_GAMEOBJECT_UNREGISTERMONOBEHAVIOURLIGHTWEIGHTDEACTIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1505D190)
#define UNITYENGINE_GAMEOBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1505D130)
#define UNITYENGINE_GAMEOBJECT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1505D1B0)
#define UNITYENGINE_GAMEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1505CFD0)

namespace UnityEngine
{
	inline static constexpr unsigned int GameObject_TypeDefinitionIndex = 52276;

	class GameObject : public ::UnityEngine::Object
	{
	public:
		static ::System::Action_3<::System::String*, ::System::Boolean, ::System::Double>** StaticGet_onSetActive()
		{
			return (::System::Action_3<::System::String*, ::System::Boolean, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(GameObject_TypeDefinitionIndex)->GetStaticField(0x10620, 2);
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* F1E6B81FCABF775F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F1E6B81FCABF775F);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT__CTOR_2_OFFSET))(this);
		}

		::System::Void SendMessageUpwards(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::System::Void set_active(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_ACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINPARENT_OFFSET))(this, F001312809ED3B48, F018D4A97E081431);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_1(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINCHILDREN_1_OFFSET))(this, F001312809ED3B48, F018D4A97E081431);
		}

		static ::System::Void GetScene_Injected(::System::Int32 EA0E01588DCFF196, ::UnityEngine::SceneManagement::Scene& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::SceneManagement::Scene&))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETSCENE_INJECTED_OFFSET))(EA0E01588DCFF196, B8B007D6F7F41854);
		}

		::UnityEngine::Component* GetComponentInParent(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTINPARENT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 get_layer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_LAYER_OFFSET))(this);
		}

		static ::System::Void SetGameObjectsActive(::System::IntPtr A372044B7206DC76, ::System::Int32 A8164B8DA5266736, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_OFFSET))(A372044B7206DC76, A8164B8DA5266736, A28AE8E25EF04884);
		}

		::System::Boolean CompareTag(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_COMPARETAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void SetActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SETACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_activeInHierarchy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_ACTIVEINHIERARCHY_OFFSET))(this);
		}

		::System::Boolean get_activeSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_ACTIVESELF_OFFSET))(this);
		}

		::System::Boolean get_lightWeightActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTACTIVE_OFFSET))(this);
		}

		::UnityEngine::Component* QueryComponentAtIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_QUERYCOMPONENTATINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Component* AddComponent(::System::Type* A446996F50BA2D0B)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_ADDCOMPONENT_OFFSET))(this, A446996F50BA2D0B);
		}

		static ::System::Void Internal_CreateGameObject(::UnityEngine::GameObject* A8BA3DF72DCA74F3, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_INTERNAL_CREATEGAMEOBJECT_OFFSET))(A8BA3DF72DCA74F3, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Component* GetComponentInParent_1(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTINPARENT_1_OFFSET))(this, F001312809ED3B48, F018D4A97E081431);
		}

		::System::Array* GetComponentsInternal(::System::Type* F001312809ED3B48, ::System::Boolean E5440BB8CFF99BFC, ::System::Boolean F58C664FF64EDEAC, ::System::Boolean F018D4A97E081431, ::System::Boolean FD52A446F633A389, ::System::Object* B94E30E034E0BA87)
		{
			return ((::System::Array*(*)(::PVOID, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINTERNAL_OFFSET))(this, F001312809ED3B48, E5440BB8CFF99BFC, F58C664FF64EDEAC, F018D4A97E081431, FD52A446F633A389, B94E30E034E0BA87);
		}

		::UnityEngine::Component* GetComponentByNameWithCase(::System::String* F001312809ED3B48, ::System::Boolean F420D2BFA804320B)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTBYNAMEWITHCASE_OFFSET))(this, F001312809ED3B48, F420D2BFA804320B);
		}

		::System::Void set_tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_layer(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_LAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnregisterMonoBehaviourLightWeightDeactiveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_UNREGISTERMONOBEHAVIOURLIGHTWEIGHTDEACTIVECALLBACK_OFFSET))(this);
		}

		::UnityEngine::Component* GetComponent(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENT_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::MonoBehaviour* GetRegisteredMonoBehaviour()
		{
			return ((::UnityEngine::MonoBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETREGISTEREDMONOBEHAVIOUR_OFFSET))(this);
		}

		::System::Void BroadcastMessage(::System::String* F68944EED7D71C0F, ::System::Object* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_OFFSET))(this, F68944EED7D71C0F, A45CB6BAABFE5407);
		}

		::System::Void GetComponents_1(::System::Type* F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Component*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTS_1_OFFSET))(this, F001312809ED3B48, E85F03E480533AF4);
		}

		::UnityEngine::GameObject* get_gameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_GAMEOBJECT_OFFSET))(this);
		}

		static ::System::Void InstantiateGameObjects_Injected(::System::Int32 B02C1C71ADCB4840, ::System::IntPtr BF7AF3EBD847BA29, ::System::IntPtr F66C049A3F588B8B, ::System::Int32 A8641AFB2F850245, ::UnityEngine::SceneManagement::Scene& A08E21AAB906DF2D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::UnityEngine::SceneManagement::Scene&))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_INJECTED_OFFSET))(B02C1C71ADCB4840, BF7AF3EBD847BA29, F66C049A3F588B8B, A8641AFB2F850245, A08E21AAB906DF2D);
		}

		static ::UnityEngine::GameObject* FindWithTag(::System::String* AF861BD530DB4C30)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_FINDWITHTAG_OFFSET))(AF861BD530DB4C30);
		}

		static ::UnityEngine::GameObject* FindGameObjectWithTag(::System::String* AF861BD530DB4C30)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_FINDGAMEOBJECTWITHTAG_OFFSET))(AF861BD530DB4C30);
		}

		::System::Void SendMessage(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGE_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::System::Void NativeSetActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_NATIVESETACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Il2CppArray<::UnityEngine::GameObject*>* FindGameObjectsWithTag(::System::String* AF861BD530DB4C30)
		{
			return ((::Il2CppArray<::UnityEngine::GameObject*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_FINDGAMEOBJECTSWITHTAG_OFFSET))(AF861BD530DB4C30);
		}

		::UnityEngine::SceneManagement::Scene get_scene()
		{
			return ((::UnityEngine::SceneManagement::Scene(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_SCENE_OFFSET))(this);
		}

		::System::Void SendMessageUpwards_1(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_1_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Void TryGetComponentFastPath(::System::Type* F001312809ED3B48, ::System::IntPtr AB9F8284076D0C35)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENTFASTPATH_OFFSET))(this, F001312809ED3B48, AB9F8284076D0C35);
		}

		::System::Void get_scene_Injected(::UnityEngine::SceneManagement::Scene& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene&))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_SCENE_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Boolean get_lightWeightActiveInTree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTACTIVEINTREE_OFFSET))(this);
		}

		::System::Void GetComponentFastPath(::System::Type* F001312809ED3B48, ::System::IntPtr AB9F8284076D0C35)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTFASTPATH_OFFSET))(this, F001312809ED3B48, AB9F8284076D0C35);
		}

		::UnityEngine::Component* GetComponent_2(::System::String* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENT_2_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::Component* Internal_AddComponentWithType(::System::Type* A446996F50BA2D0B)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_INTERNAL_ADDCOMPONENTWITHTYPE_OFFSET))(this, A446996F50BA2D0B);
		}

		::System::UInt64 get_sceneCullingMask()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_SCENECULLINGMASK_OFFSET))(this);
		}

		static ::System::Void SetGameObjectsActive_1(::Unity::Collections::NativeArray_1<::System::Int32> A3AEF2AB8C05DC6E, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_1_OFFSET))(A3AEF2AB8C05DC6E, A28AE8E25EF04884);
		}

		::UnityEngine::Component* GetComponentInChildren_1(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTINCHILDREN_1_OFFSET))(this, F001312809ED3B48, F018D4A97E081431);
		}

		::System::Void SendMessage_1(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGE_1_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA, ACC27FDF5E202582);
		}

		::UnityEngine::Component* GetComponentInChildren_2(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTINCHILDREN_2_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void SendMessage_2(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGE_2_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::System::Void SendMessage_3(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGE_3_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Boolean get_active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_ACTIVE_OFFSET))(this);
		}

		::System::Boolean get_isStatic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_ISSTATIC_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_4(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINCHILDREN_4_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::Component* TryGetComponentInternal(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENTINTERNAL_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void SendMessageUpwards_2(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_2_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA, ACC27FDF5E202582);
		}

		::System::Boolean TryGetComponent_1(::System::Type* F001312809ED3B48, ::UnityEngine::Component*& E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::UnityEngine::Component*&))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_TRYGETCOMPONENT_1_OFFSET))(this, F001312809ED3B48, E840D415314A6831);
		}

		::System::Void BroadcastMessage_1(::System::String* F68944EED7D71C0F, ::System::Object* A45CB6BAABFE5407, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_1_OFFSET))(this, F68944EED7D71C0F, A45CB6BAABFE5407, ACC27FDF5E202582);
		}

		::System::Int32 GetComponentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTCOUNT_OFFSET))(this);
		}

		static ::UnityEngine::GameObject* CreatePrimitive(::UnityEngine::PrimitiveType F001312809ED3B48)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::PrimitiveType))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_CREATEPRIMITIVE_OFFSET))(F001312809ED3B48);
		}

		::UnityEngine::Component* AddComponentInternal(::System::String* B057EDD21733B712)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_ADDCOMPONENTINTERNAL_OFFSET))(this, B057EDD21733B712);
		}

		::System::Void BroadcastMessage_2(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_2_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::System::Void SetActiveRecursively(::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SETACTIVERECURSIVELY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean get_lightWeightDeactiveInTree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTDEACTIVEINTREE_OFFSET))(this);
		}

		::UnityEngine::Component* GetComponentAtIndex_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTATINDEX_1_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::SceneManagement::Scene GetScene(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::SceneManagement::Scene(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETSCENE_OFFSET))(EA0E01588DCFF196);
		}

		::System::Void BroadcastMessage_3(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_BROADCASTMESSAGE_3_OFFSET))(this, F68944EED7D71C0F);
		}

		::UnityEngine::Component* GetComponentByName(::System::String* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTBYNAME_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 GetComponentIndex(::UnityEngine::Component* E840D415314A6831)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTINDEX_OFFSET))(this, E840D415314A6831);
		}

		static ::System::Void InstantiateGameObjects(::System::Int32 B02C1C71ADCB4840, ::System::Int32 A8641AFB2F850245, ::Unity::Collections::NativeArray_1<::System::Int32> BF7AF3EBD847BA29, ::Unity::Collections::NativeArray_1<::System::Int32> F66C049A3F588B8B, ::UnityEngine::SceneManagement::Scene A08E21AAB906DF2D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_OFFSET))(B02C1C71ADCB4840, A8641AFB2F850245, BF7AF3EBD847BA29, F66C049A3F588B8B, A08E21AAB906DF2D);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponents_3(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTS_3_OFFSET))(this, F001312809ED3B48);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_2(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GETCOMPONENTSINPARENT_2_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_isStaticBatchable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_ISSTATICBATCHABLE_OFFSET))(this);
		}

		::System::Void set_lightWeightActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_LIGHTWEIGHTACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void InstantiateGameObjects_1(::System::Int32 B02C1C71ADCB4840, ::System::IntPtr BF7AF3EBD847BA29, ::System::IntPtr F66C049A3F588B8B, ::System::Int32 A8641AFB2F850245, ::UnityEngine::SceneManagement::Scene A08E21AAB906DF2D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_INSTANTIATEGAMEOBJECTS_1_OFFSET))(B02C1C71ADCB4840, BF7AF3EBD847BA29, F66C049A3F588B8B, A8641AFB2F850245, A08E21AAB906DF2D);
		}

		::System::Void set_lightWeightDeactive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_LIGHTWEIGHTDEACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::GameObject* Find(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_FIND_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Boolean get_lightWeightDeactive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_LIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		::System::Void SendMessageUpwards_3(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SENDMESSAGEUPWARDS_3_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::System::Void RegisterMonoBehaviourLightWeightDeactiveCallback(::UnityEngine::MonoBehaviour* A45E4C0F8A0229E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_REGISTERMONOBEHAVIOURLIGHTWEIGHTDEACTIVECALLBACK_OFFSET))(this, A45E4C0F8A0229E8);
		}

		static ::System::Void SetGameObjectsActive_2(::System::ReadOnlySpan_1<::System::Int32> A3AEF2AB8C05DC6E, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SETGAMEOBJECTSACTIVE_2_OFFSET))(A3AEF2AB8C05DC6E, A28AE8E25EF04884);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_TAG_OFFSET))(this);
		}

		::UnityEngine::Transform* get_transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_isStatic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECT_SET_ISSTATIC_OFFSET))(this, E195662459BB85EA);
		}
	};
}
