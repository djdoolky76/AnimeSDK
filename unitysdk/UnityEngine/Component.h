#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/SendMessageOptions.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x1505B5F0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_2_OFFSET UNITYSDK_OFFSET(0x1505B610)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_3_OFFSET UNITYSDK_OFFSET(0x1505B3C0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1505B3B0)
#define UNITYENGINE_COMPONENT_COMPARETAG_OFFSET UNITYSDK_OFFSET(0x1505BA80)
#define UNITYENGINE_COMPONENT_GETCOMPONENTFASTPATH_OFFSET UNITYSDK_OFFSET(0x1505B9D0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_3_OFFSET UNITYSDK_OFFSET(0x1505B410)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET UNITYSDK_OFFSET(0x1505B3D0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINDEX_OFFSET UNITYSDK_OFFSET(0x1505B600)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_2_OFFSET UNITYSDK_OFFSET(0x1505BB20)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_3_OFFSET UNITYSDK_OFFSET(0x1505BC10)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSFORLISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1505B4C0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_1_OFFSET UNITYSDK_OFFSET(0x1505B620)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_5_OFFSET UNITYSDK_OFFSET(0x1505BB70)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_2_OFFSET UNITYSDK_OFFSET(0x1505B750)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_3_OFFSET UNITYSDK_OFFSET(0x1505B9E0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTS_1_OFFSET UNITYSDK_OFFSET(0x1505B4B0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTS_3_OFFSET UNITYSDK_OFFSET(0x1505B880)
#define UNITYENGINE_COMPONENT_GETCOMPONENT_2_OFFSET UNITYSDK_OFFSET(0x1505BC50)
#define UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1505B370)
#define UNITYENGINE_COMPONENT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1505B350)
#define UNITYENGINE_COMPONENT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1505B320)
#define UNITYENGINE_COMPONENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x150334E0)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_1_OFFSET UNITYSDK_OFFSET(0x1505B4A0)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_2_OFFSET UNITYSDK_OFFSET(0x1505B490)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_3_OFFSET UNITYSDK_OFFSET(0x1505BAC0)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET UNITYSDK_OFFSET(0x1505B480)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x1505B470)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_2_OFFSET UNITYSDK_OFFSET(0x1505B5E0)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_3_OFFSET UNITYSDK_OFFSET(0x1505B460)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1505B450)
#define UNITYENGINE_COMPONENT_SET_TAG_OFFSET UNITYSDK_OFFSET(0x1505BAD0)
#define UNITYENGINE_COMPONENT_TRYGETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1505B4D0)
#define UNITYENGINE_COMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1505B9B0)

namespace UnityEngine
{
	inline static constexpr unsigned int Component_TypeDefinitionIndex = 52265;

	class Component : public ::UnityEngine::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT__CTOR_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GET_TAG_OFFSET))(this);
		}

		::UnityEngine::Component* GetComponent(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void BroadcastMessage(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET))(this, F68944EED7D71C0F);
		}

		::UnityEngine::Component* GetComponentInChildren(::System::Type* E3528DD04464D710)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SendMessage(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::System::Void SendMessage_1(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGE_1_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Void SendMessageUpwards(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::System::Void SendMessageUpwards_1(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_1_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::System::Void SendMessageUpwards_2(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_2_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA, ACC27FDF5E202582);
		}

		::System::Void GetComponents_1(::System::Type* F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Component*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTS_1_OFFSET))(this, F001312809ED3B48, E85F03E480533AF4);
		}

		::System::Boolean TryGetComponent(::System::Type* F001312809ED3B48, ::UnityEngine::Component*& E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::UnityEngine::Component*&))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_TRYGETCOMPONENT_OFFSET))(this, F001312809ED3B48, E840D415314A6831);
		}

		::System::Void SendMessage_2(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGE_2_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::System::Void BroadcastMessage_1(::System::String* F68944EED7D71C0F, ::System::Object* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_1_OFFSET))(this, F68944EED7D71C0F, A45CB6BAABFE5407);
		}

		::System::Int32 GetComponentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTINDEX_OFFSET))(this);
		}

		::System::Void BroadcastMessage_2(::System::String* F68944EED7D71C0F, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_2_OFFSET))(this, F68944EED7D71C0F, ACC27FDF5E202582);
		}

		::UnityEngine::Transform* get_transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GET_TRANSFORM_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_gameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GET_GAMEOBJECT_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_1(::System::Type* E3528DD04464D710)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_1_OFFSET))(this, E3528DD04464D710);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_2(::System::Type* E3528DD04464D710, ::System::Boolean F018D4A97E081431)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_2_OFFSET))(this, E3528DD04464D710, F018D4A97E081431);
		}

		::System::Void SendMessage_3(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGE_3_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA, ACC27FDF5E202582);
		}

		::System::Void BroadcastMessage_3(::System::String* F68944EED7D71C0F, ::System::Object* A45CB6BAABFE5407, ::UnityEngine::SendMessageOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::UnityEngine::SendMessageOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_3_OFFSET))(this, F68944EED7D71C0F, A45CB6BAABFE5407, ACC27FDF5E202582);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponents_3(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTS_3_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void GetComponentFastPath(::System::Type* F001312809ED3B48, ::System::IntPtr AB9F8284076D0C35)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTFASTPATH_OFFSET))(this, F001312809ED3B48, AB9F8284076D0C35);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_3(::System::Type* E3528DD04464D710)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_3_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean CompareTag(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_COMPARETAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void SendMessageUpwards_3(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_3_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Void set_tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Component* GetComponentInChildren_3(::System::Type* E3528DD04464D710, ::System::Boolean F018D4A97E081431)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_3_OFFSET))(this, E3528DD04464D710, F018D4A97E081431);
		}

		::System::Void GetComponentsForListInternal(::System::Type* F4BFADD2C369A70B, ::System::Object* B94E30E034E0BA87)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTSFORLISTINTERNAL_OFFSET))(this, F4BFADD2C369A70B, B94E30E034E0BA87);
		}

		::UnityEngine::Component* GetComponentInParent_2(::System::Type* E3528DD04464D710, ::System::Boolean F018D4A97E081431)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_2_OFFSET))(this, E3528DD04464D710, F018D4A97E081431);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_5(::System::Type* E3528DD04464D710, ::System::Boolean F018D4A97E081431)
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_5_OFFSET))(this, E3528DD04464D710, F018D4A97E081431);
		}

		::UnityEngine::Component* GetComponentInParent_3(::System::Type* E3528DD04464D710)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_3_OFFSET))(this, E3528DD04464D710);
		}

		::UnityEngine::Component* GetComponent_2(::System::String* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENT_GETCOMPONENT_2_OFFSET))(this, F001312809ED3B48);
		}
	};
}
