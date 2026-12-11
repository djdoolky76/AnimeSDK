#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Poco/AbstractNode.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Renderer; }

#define POCO_UNITYNODE_ENUMERATEATTRS_1_OFFSET UNITYSDK_OFFSET(0xBAF7910)
#define POCO_UNITYNODE_ENUMERATEATTRS_OFFSET UNITYSDK_OFFSET(0xBAF4A50)
#define POCO_UNITYNODE_GAMEOBJECTALLCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xBAF3920)
#define POCO_UNITYNODE_GAMEOBJECTANCHORINSCREEN_OFFSET UNITYSDK_OFFSET(0xBAF6BA0)
#define POCO_UNITYNODE_GAMEOBJECTCLICKABLE_OFFSET UNITYSDK_OFFSET(0xBAF71E0)
#define POCO_UNITYNODE_GAMEOBJECTLAYERNAME_OFFSET UNITYSDK_OFFSET(0xBAF7850)
#define POCO_UNITYNODE_GAMEOBJECTLAYER_OFFSET UNITYSDK_OFFSET(0xBAF2660)
#define POCO_UNITYNODE_GAMEOBJECTPOSINSCREEN_OFFSET UNITYSDK_OFFSET(0xBAF63E0)
#define POCO_UNITYNODE_GAMEOBJECTRECT_OFFSET UNITYSDK_OFFSET(0xBAF2E30)
#define POCO_UNITYNODE_GAMEOBJECTSIZEINSCREEN_OFFSET UNITYSDK_OFFSET(0xBAF2710)
#define POCO_UNITYNODE_GAMEOBJECTTAG_OFFSET UNITYSDK_OFFSET(0xBAF76D0)
#define POCO_UNITYNODE_GAMEOBJECTTEXT_OFFSET UNITYSDK_OFFSET(0xBAF7380)
#define POCO_UNITYNODE_GAMEOBJECTVISIBLE_OFFSET UNITYSDK_OFFSET(0xBAF6210)
#define POCO_UNITYNODE_GAMEOBJECTZORDERS_OFFSET UNITYSDK_OFFSET(0xBAF6F30)
#define POCO_UNITYNODE_GETATTR_OFFSET UNITYSDK_OFFSET(0xBAF5400)
#define POCO_UNITYNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBAF7B80)
#define POCO_UNITYNODE_GETIMAGESOURCETEXTURE_OFFSET UNITYSDK_OFFSET(0xBAF3F60)
#define POCO_UNITYNODE_GETPARENT_OFFSET UNITYSDK_OFFSET(0xBAF8540)
#define POCO_UNITYNODE_GETPAYLOAD_OFFSET UNITYSDK_OFFSET(0xBAF4D10)
#define POCO_UNITYNODE_GETROOTCANVAS_OFFSET UNITYSDK_OFFSET(0xBAF2C00)
#define POCO_UNITYNODE_GUESSOBJECTTYPEFROMCOMPONENTNAMES_OFFSET UNITYSDK_OFFSET(0xBAF3C60)
#define POCO_UNITYNODE_RECTTRANSFORMTOSCREENSPACE_OFFSET UNITYSDK_OFFSET(0xBAF3540)
#define POCO_UNITYNODE_RENDERERTOSCREENSPACE_OFFSET UNITYSDK_OFFSET(0xBAF3090)
#define POCO_UNITYNODE_SETTEXT_OFFSET UNITYSDK_OFFSET(0xBAF3730)
#define POCO_UNITYNODE_WORLDTOGUIPOINT_OFFSET UNITYSDK_OFFSET(0xBAF83A0)
#define POCO_UNITYNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAF86C0)
#define POCO_UNITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF8040)
#define POCO_UNITYNODE___IFIXBASEPROXY_ENUMERATEATTRS_1_OFFSET UNITYSDK_OFFSET(0xBAF86B0)
#define POCO_UNITYNODE___IFIXBASEPROXY_ENUMERATEATTRS_OFFSET UNITYSDK_OFFSET(0xBAF8690)
#define POCO_UNITYNODE___IFIXBASEPROXY_GETATTR_OFFSET UNITYSDK_OFFSET(0xBAF86A0)
#define POCO_UNITYNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBAF8AD0)
#define POCO_UNITYNODE___IFIXBASEPROXY_GETPARENT_OFFSET UNITYSDK_OFFSET(0xBAF8680)

namespace Poco
{
	inline static constexpr unsigned int UnityNode_TypeDefinitionIndex = 9897;

	class UnityNode : public ::Poco::AbstractNode
	{
	public:
		static ::System::String** StaticGet_DefaultTypeName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnityNode_TypeDefinitionIndex)->GetStaticField(0xCE48, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_TypeNames()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UnityNode_TypeDefinitionIndex)->GetStaticField(0xCE50, 2);
		}
		::System::Collections::Generic::List_1<::System::String*>* components; // 0x18
		::UnityEngine::GameObject* gameObject; // 0x20
		::UnityEngine::RectTransform* rectTransform; // 0x28
		::UnityEngine::Renderer* renderer; // 0x30
		::UnityEngine::Camera* camera; // 0x38
		::UnityEngine::Rect rect; // 0x40
		::UnityEngine::Vector2 objectPos; // 0x50

		::System::Void _ctor(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE__CTOR_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POCO_UNITYNODE__CCTOR_OFFSET))();
		}

		::System::Int32 GameObjectLayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTLAYER_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* GameObjectSizeInScreen(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTSIZEINSCREEN_OFFSET))(this, E06BE1C1951878ED, BA9352B13B97C512);
		}

		::UnityEngine::Rect GameObjectRect(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTRECT_OFFSET))(this, B139C40FA156547E, BA9352B13B97C512);
		}

		static ::System::Boolean SetText(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::String* F4B93317681FF083)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_SETTEXT_OFFSET))(BE688BEEBC74A929, F4B93317681FF083);
		}

		::System::Collections::Generic::List_1<::System::String*>* GameObjectAllComponents()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTALLCOMPONENTS_OFFSET))(this);
		}

		::System::String* GuessObjectTypeFromComponentNames(::System::Collections::Generic::List_1<::System::String*>* F1E6B81FCABF775F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GUESSOBJECTTYPEFROMCOMPONENTNAMES_OFFSET))(this, F1E6B81FCABF775F);
		}

		::System::String* GetImageSourceTexture()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETIMAGESOURCETEXTURE_OFFSET))(this);
		}

		::UnityEngine::Canvas* GetRootCanvas(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETROOTCANVAS_OFFSET))(this, ACD87A545B888497);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* enumerateAttrs(::System::Collections::Generic::HashSet_1<::System::String*>* FD6CC69547740B42)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_ENUMERATEATTRS_OFFSET))(this, FD6CC69547740B42);
		}

		::System::Object* getAttr(::System::String* EAD39EA318674B37)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETATTR_OFFSET))(this, EAD39EA318674B37);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* enumerateAttrs_1()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_ENUMERATEATTRS_1_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* getChildren()
		{
			return ((::System::Collections::Generic::List_1<::Poco::AbstractNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETCHILDREN_OFFSET))(this);
		}

		::System::String* GameObjectLayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTLAYERNAME_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* GameObjectzOrders()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTZORDERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* GameObjectAnchorInScreen(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector3 E7515E2C710566A2)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Rect, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTANCHORINSCREEN_OFFSET))(this, B139C40FA156547E, E06BE1C1951878ED, E7515E2C710566A2);
		}

		static ::UnityEngine::Rect RectTransformToScreenSpace(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_RECTTRANSFORMTOSCREENSPACE_OFFSET))(BA9352B13B97C512);
		}

		::Poco::AbstractNode* getParent()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETPARENT_OFFSET))(this);
		}

		::Poco::AbstractNode* __iFixBaseProxy_getParent()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE___IFIXBASEPROXY_GETPARENT_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 WorldToGUIPoint(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector3 FA154F5302D23026)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_WORLDTOGUIPOINT_OFFSET))(F5E5245F24835D14, FA154F5302D23026);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* __iFixBaseProxy_enumerateAttrs(::System::Collections::Generic::HashSet_1<::System::String*>* BB578268137759BE)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE___IFIXBASEPROXY_ENUMERATEATTRS_OFFSET))(this, BB578268137759BE);
		}

		static ::UnityEngine::Rect RendererToScreenSpace(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Camera*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_RENDERERTOSCREENSPACE_OFFSET))(F5E5245F24835D14, B139C40FA156547E);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* GetPayload()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GETPAYLOAD_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* GameObjectPosInScreen(::UnityEngine::Vector3 E7515E2C710566A2, ::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Rect E06BE1C1951878ED)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Renderer*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTPOSINSCREEN_OFFSET))(this, E7515E2C710566A2, B139C40FA156547E, BA9352B13B97C512, E06BE1C1951878ED);
		}

		::System::Boolean GameObjectClickable(::System::Collections::Generic::List_1<::System::String*>* F1E6B81FCABF775F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTCLICKABLE_OFFSET))(this, F1E6B81FCABF775F);
		}

		::System::Object* __iFixBaseProxy_getAttr(::System::String* BB578268137759BE)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE___IFIXBASEPROXY_GETATTR_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GameObjectVisible(::UnityEngine::Renderer* B139C40FA156547E, ::System::Collections::Generic::List_1<::System::String*>* F1E6B81FCABF775F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTVISIBLE_OFFSET))(this, B139C40FA156547E, F1E6B81FCABF775F);
		}

		::System::String* GameObjectText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTTEXT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* __iFixBaseProxy_enumerateAttrs_1()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE___IFIXBASEPROXY_ENUMERATEATTRS_1_OFFSET))(this);
		}

		::System::String* GameObjectTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE_GAMEOBJECTTAG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* __iFixBaseProxy_getChildren()
		{
			return ((::System::Collections::Generic::List_1<::Poco::AbstractNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
