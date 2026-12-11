#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }
namespace UnityEngine { class GUILayoutOption; }
namespace UnityEngine { class GUIStyle; }

#define UNITYENGINE_GUILAYOUTENTRY_APPLYOPTIONS_OFFSET UNITYSDK_OFFSET(0x150AEC60)
#define UNITYENGINE_GUILAYOUTENTRY_APPLYSTYLESETTINGS_OFFSET UNITYSDK_OFFSET(0x150ACE40)
#define UNITYENGINE_GUILAYOUTENTRY_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x150BF960)
#define UNITYENGINE_GUILAYOUTENTRY_CALCWIDTH_OFFSET UNITYSDK_OFFSET(0x150BF970)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x150BF980)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x150ACCF0)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x150BF8A0)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x150BF900)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x150BF840)
#define UNITYENGINE_GUILAYOUTENTRY_GET_MARGINVERTICAL_OFFSET UNITYSDK_OFFSET(0x150ADB40)
#define UNITYENGINE_GUILAYOUTENTRY_GET_STYLE_OFFSET UNITYSDK_OFFSET(0x150ACCA0)
#define UNITYENGINE_GUILAYOUTENTRY_SETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x150ACC90)
#define UNITYENGINE_GUILAYOUTENTRY_SETVERTICAL_OFFSET UNITYSDK_OFFSET(0x150ADB30)
#define UNITYENGINE_GUILAYOUTENTRY_SET_STYLE_OFFSET UNITYSDK_OFFSET(0x150AA4B0)
#define UNITYENGINE_GUILAYOUTENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150AE560)
#define UNITYENGINE_GUILAYOUTENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x150BF9E0)
#define UNITYENGINE_GUILAYOUTENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150AB820)
#define UNITYENGINE_GUILAYOUTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x150ABE80)

namespace UnityEngine
{
	inline static constexpr unsigned int GUILayoutEntry_TypeDefinitionIndex = 59746;

	class GUILayoutEntry : public ::System::Object
	{
	public:
		static ::UnityEngine::Rect* StaticGet_kDummyRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(GUILayoutEntry_TypeDefinitionIndex)->GetStaticField(0xC908, 1);
		}
		static ::System::Int32* StaticGet_indent()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUILayoutEntry_TypeDefinitionIndex)->GetStaticField(0xC918, 1);
		}
		::System::Single minWidth; // 0x10
		::System::Single maxWidth; // 0x14
		::System::Single minHeight; // 0x18
		::System::Single maxHeight; // 0x1C
		::UnityEngine::Rect rect; // 0x20
		::System::Int32 stretchWidth; // 0x30
		::System::Int32 stretchHeight; // 0x34
		::System::Boolean consideredForMargin; // 0x38
		::System::Byte _padding0[0x7];
		::UnityEngine::GUIStyle* m_Style; // 0x40

		::System::Void _ctor(::System::Single FE1852925A9035C4, ::System::Single B5D8BA756E210812, ::System::Single E095132D380FD421, ::System::Single E0062C74769CB791, ::UnityEngine::GUIStyle* F1219F4EE1BBF2C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY__CTOR_OFFSET))(this, FE1852925A9035C4, B5D8BA756E210812, E095132D380FD421, E0062C74769CB791, F1219F4EE1BBF2C1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Single FE1852925A9035C4, ::System::Single B5D8BA756E210812, ::System::Single E095132D380FD421, ::System::Single E0062C74769CB791, ::UnityEngine::GUIStyle* F1219F4EE1BBF2C1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY__CTOR_1_OFFSET))(this, FE1852925A9035C4, B5D8BA756E210812, E095132D380FD421, E0062C74769CB791, F1219F4EE1BBF2C1, ACC27FDF5E202582);
		}

		::UnityEngine::GUIStyle* get_style()
		{
			return ((::UnityEngine::GUIStyle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_STYLE_OFFSET))(this);
		}

		::System::Void SetVertical(::System::Single B2FA2A8D8BA6CCE4, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_SETVERTICAL_OFFSET))(this, B2FA2A8D8BA6CCE4, FD358CE667466C93);
		}

		::System::Int32 get_marginTop()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINTOP_OFFSET))(this);
		}

		::System::Int32 get_marginHorizontal()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINHORIZONTAL_OFFSET))(this);
		}

		::System::Int32 get_marginVertical()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINVERTICAL_OFFSET))(this);
		}

		::System::Int32 get_marginLeft()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINLEFT_OFFSET))(this);
		}

		::System::Int32 get_marginRight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINRIGHT_OFFSET))(this);
		}

		::System::Void SetHorizontal(::System::Single EFF1A49B2A0B062F, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_SETHORIZONTAL_OFFSET))(this, EFF1A49B2A0B062F, A3E33A54D93E6797);
		}

		::System::Void set_style(::UnityEngine::GUIStyle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_SET_STYLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyOptions(::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_APPLYOPTIONS_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::Void ApplyStyleSettings(::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_APPLYSTYLESETTINGS_OFFSET))(this, BF5A4BA0841CCB5A);
		}

		::System::Void CalcHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_CALCHEIGHT_OFFSET))(this);
		}

		::System::Void CalcWidth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_CALCWIDTH_OFFSET))(this);
		}

		::System::Int32 get_marginBottom()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_GET_MARGINBOTTOM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTENTRY_TOSTRING_OFFSET))(this);
		}
	};
}
