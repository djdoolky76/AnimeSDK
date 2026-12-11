#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class VertexHelper; }
namespace miHoYo::HYG::UI { class MihoyoUIVertexOptimizeMeshEffect; }
namespace miHoYo::HYG::UI { class MonoTypewriter; }

#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xBE74010)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_CALCULATELINEFEED_OFFSET UNITYSDK_OFFSET(0xBE744B0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_CHARINWHICHROW_OFFSET UNITYSDK_OFFSET(0xBE73B50)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GETONERUBYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xBE73790)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GET_ISTEXTCONTENTDIRTY_OFFSET UNITYSDK_OFFSET(0xBE73C80)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GET_ONCONTENTHEIGHTCALCULATEREADY_OFFSET UNITYSDK_OFFSET(0xBE74C20)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xBE74EF0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBE749E0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBE72DA0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_PARSERUBYTEXTINFO_OFFSET UNITYSDK_OFFSET(0xBE73190)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_RECYCLEALLRUBYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xBE72E70)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_SET_ISTEXTCONTENTDIRTY_OFFSET UNITYSDK_OFFSET(0xBE73B40)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_SET_ONCONTENTHEIGHTCALCULATEREADY_OFFSET UNITYSDK_OFFSET(0xBE73C70)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_TEXTPROCESS_OFFSET UNITYSDK_OFFSET(0xBE72FB0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_TRYSETACTIVE_OFFSET UNITYSDK_OFFSET(0xBE73A00)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xBE73C90)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE74B80)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xBE74C30)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xBE744A0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBE74EE0)
#define MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBE749D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MihoyoRubyTextMeshEffect_TypeDefinitionIndex = 10951;

	class MihoyoRubyTextMeshEffect : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__preProcessRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MihoyoRubyTextMeshEffect_TypeDefinitionIndex)->GetStaticField(0xD278, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__rubyTextRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MihoyoRubyTextMeshEffect_TypeDefinitionIndex)->GetStaticField(0xD280, 2);
		}
		::UnityEngine::GameObject* rubyTextGameObject; // 0x28
		::System::UInt32 rubyTextLineSpace; // 0x30
		::System::Single rubyTextOffsetY; // 0x34
		::System::Boolean valid; // 0x38
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::String*>* _rubyText; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* _lineFeedIndexes; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* _commentStartPosPure; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* _commentEndPosPure; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _rubyTextRectPosition; // 0x60
		::System::Boolean enableWithTypeWriter; // 0x68
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::UI::MonoTypewriter* typeWriter; // 0x70
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* _rubyTextGameObjectUsing; // 0x78
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* _rubyTextGameObjectPool; // 0x80
		::System::Boolean _IsTextContentDirty_k__BackingField; // 0x88
		::System::Byte _padding2[0x7];
		::System::Action_1<::System::UInt32>* _OnContentHeightCalculateReady_k__BackingField; // 0x90
		::UnityEngine::UI::Text* _contextText; // 0x98
		::miHoYo::HYG::UI::MihoyoUIVertexOptimizeMeshEffect* _vertexOptEffect; // 0xA0
		::System::Collections::Generic::List_1<::System::Char>* _pureText; // 0xA8
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _uiVerticesBuffer; // 0xB0
		::System::Boolean _shouldRecycleRubyNextUpdate; // 0xB8
		::System::Boolean _shouldGeneratedRubyNextUpdate; // 0xB9
		::System::Byte _padding3[0x2];
		::System::Single maxCharX; // 0xBC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::String* TextProcess(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_TEXTPROCESS_OFFSET))(this, A2844BA7B3ADC246);
		}

		::UnityEngine::GameObject* GetOneRubyGameObject(::UnityEngine::Transform* A10143C709BB3C3D, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GETONERUBYGAMEOBJECT_OFFSET))(this, A10143C709BB3C3D, EE7BAD7D08F5004D);
		}

		::System::Void set_IsTextContentDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_SET_ISTEXTCONTENTDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CharInWhichRow(::System::UInt32 FC1BDA40C4608AFD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_CHARINWHICHROW_OFFSET))(this, FC1BDA40C4608AFD);
		}

		::System::Void set_OnContentHeightCalculateReady(::System::Action_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_SET_ONCONTENTHEIGHTCALCULATEREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTextContentDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GET_ISTEXTCONTENTDIRTY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_UPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_AWAKE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Boolean CalculateLineFeed(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F283C7E903021598)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_CALCULATELINEFEED_OFFSET))(this, F283C7E903021598);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean ParseRubyTextInfo(::System::Collections::Generic::List_1<::System::String*>*& EB493C4A01104B5D, ::System::Collections::Generic::List_1<::System::UInt32>*& F0BDD3E7F0B2B45F, ::System::Collections::Generic::List_1<::System::UInt32>*& B4919DB5B6ADB1A9, ::System::Collections::Generic::List_1<::System::Char>*& BB4396A035E42DB8, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::Char>*&, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_PARSERUBYTEXTINFO_OFFSET))(this, EB493C4A01104B5D, F0BDD3E7F0B2B45F, B4919DB5B6ADB1A9, BB4396A035E42DB8, A2844BA7B3ADC246);
		}

		::System::Action_1<::System::UInt32>* get_OnContentHeightCalculateReady()
		{
			return ((::System::Action_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_GET_ONCONTENTHEIGHTCALCULATEREADY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void RecycleAllRubyGameObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_RECYCLEALLRUBYGAMEOBJECT_OFFSET))(this);
		}

		static ::System::Void TrySetActive(::UnityEngine::GameObject* ACD87A545B888497, ::System::Boolean A28AE8E25EF04884, ::System::Boolean BB9BDFFDEC9D06BA)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_TRYSETACTIVE_OFFSET))(ACD87A545B888497, A28AE8E25EF04884, BB9BDFFDEC9D06BA);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* E7870EDF816BAB54)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYORUBYTEXTMESHEFFECT_MODIFYMESH_OFFSET))(this, E7870EDF816BAB54);
		}
	};
}
