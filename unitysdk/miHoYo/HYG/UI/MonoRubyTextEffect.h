#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Text::RegularExpressions { class Regex; }
namespace TMPro { class TMP_TextInfo; }
namespace TMPro { class TextMeshProUGUI; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class MonoTMPTypewriter; }

#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0x9D6B4F0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_CALCULATELINEFEED_OFFSET UNITYSDK_OFFSET(0x9D6B7B0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_CHARINWHICHROW_OFFSET UNITYSDK_OFFSET(0x9D6C3C0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_GETONERUBYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x9D6AEC0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9D6D380)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D6B270)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x9D6B9C0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_PARSERUBYTEXTINFO_OFFSET UNITYSDK_OFFSET(0x9D6C4E0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_RECYCLEALLRUBYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x9D6B310)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_TEXTPROCESS_OFFSET UNITYSDK_OFFSET(0x9D6CAE0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_TRYSETACTIVE_OFFSET UNITYSDK_OFFSET(0x9D6B130)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0x9D6D000)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_VALIDATECOMMENTRANGES_OFFSET UNITYSDK_OFFSET(0x9D6C1B0)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D6B450)
#define MIHOYO_HYG_UI_MONORUBYTEXTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6CD90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoRubyTextEffect_TypeDefinitionIndex = 22922;

	class MonoRubyTextEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__preProcessRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoRubyTextEffect_TypeDefinitionIndex)->GetStaticField(0x92A8, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__spriteTagRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoRubyTextEffect_TypeDefinitionIndex)->GetStaticField(0x92B0, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__rubyTextRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoRubyTextEffect_TypeDefinitionIndex)->GetStaticField(0x92B8, 2);
		}
		::UnityEngine::GameObject* rubyTextGameObject; // 0x20
		::System::UInt32 rubyTextLineSpace; // 0x28
		::System::Single rubyTextOffsetY; // 0x2C
		::System::Boolean valid; // 0x30
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::String*>* _rubyText; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* _lineFeedIndexes; // 0x40
		::System::Collections::Generic::List_1<::System::UInt32>* _commentStartPosPure; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* _commentEndPosPure; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _rubyTextRectPosition; // 0x58
		::System::Boolean enableWithTypeWriter; // 0x60
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::UI::MonoTMPTypewriter* typeWriter; // 0x68
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* _rubyTextGameObjectUsing; // 0x70
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* _rubyTextGameObjectPool; // 0x78
		::TMPro::TextMeshProUGUI* _contextText; // 0x80
		::System::Collections::Generic::List_1<::System::Char>* _pureText; // 0x88
		::System::Boolean _shouldRecycleRubyNextUpdate; // 0x90
		::System::Boolean _shouldGeneratedRubyNextUpdate; // 0x91

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT__CTOR_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetOneRubyGameObject(::UnityEngine::Transform* A10143C709BB3C3D, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_GETONERUBYGAMEOBJECT_OFFSET))(this, A10143C709BB3C3D, EE7BAD7D08F5004D);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONENABLE_OFFSET))(this);
		}

		static ::System::Void TrySetActive(::UnityEngine::GameObject* ACD87A545B888497, ::System::Boolean A28AE8E25EF04884, ::System::Boolean BB9BDFFDEC9D06BA)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_TRYSETACTIVE_OFFSET))(ACD87A545B888497, A28AE8E25EF04884, BB9BDFFDEC9D06BA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_AWAKE_OFFSET))(this);
		}

		::System::Boolean CalculateLineFeed(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_CALCULATELINEFEED_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void OnPreRenderText(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONPRERENDERTEXT_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Boolean ParseRubyTextInfo(::System::Collections::Generic::List_1<::System::String*>*& EB493C4A01104B5D, ::System::Collections::Generic::List_1<::System::UInt32>*& F0BDD3E7F0B2B45F, ::System::Collections::Generic::List_1<::System::UInt32>*& B4919DB5B6ADB1A9, ::System::Collections::Generic::List_1<::System::Char>*& BB4396A035E42DB8, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::Char>*&, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_PARSERUBYTEXTINFO_OFFSET))(this, EB493C4A01104B5D, F0BDD3E7F0B2B45F, B4919DB5B6ADB1A9, BB4396A035E42DB8, A2844BA7B3ADC246);
		}

		::System::Void RecycleAllRubyGameObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_RECYCLEALLRUBYGAMEOBJECT_OFFSET))(this);
		}

		::System::Int32 CharInWhichRow(::System::UInt32 FC1BDA40C4608AFD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_CHARINWHICHROW_OFFSET))(this, FC1BDA40C4608AFD);
		}

		::System::Boolean ValidateCommentRanges(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_VALIDATECOMMENTRANGES_OFFSET))(this, A4DF0356917B4031);
		}

		::System::String* TextProcess(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_TEXTPROCESS_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONORUBYTEXTEFFECT_ONDESTROY_OFFSET))(this);
		}
	};
}
