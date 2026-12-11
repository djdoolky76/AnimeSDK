#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Render { class GradientGroup; }

#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A4B46DEDCC719082_OFFSET UNITYSDK_OFFSET(0xA70DF60)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xA70C920)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A6613E6B32B74333_OFFSET UNITYSDK_OFFSET(0xA70C840)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xA70D740)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_B3C68A8C5DD8910F_OFFSET UNITYSDK_OFFSET(0xA70CB50)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_BCE2132124A8DC00_OFFSET UNITYSDK_OFFSET(0xA70CBF0)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_BDE2F85C7F9E05C7_OFFSET UNITYSDK_OFFSET(0xA70CD60)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_E625381073F0F604_OFFSET UNITYSDK_OFFSET(0xA70C620)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_E6BFA44084B9F452_OFFSET UNITYSDK_OFFSET(0xA70DBC0)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA70DB60)
#define MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C800)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int GradientPresetScriptableObject_TypeDefinitionIndex = 25828;

	class GradientPresetScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::UnityEngine::Texture2D** StaticGet_BAE917AE7F169322()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0xA7A8, 2);
		}
		static ::miHoYo::HYG::Render::GradientPresetScriptableObject** StaticGet_BB140C28867CE86D()
		{
			return (::miHoYo::HYG::Render::GradientPresetScriptableObject**)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0xA7B0, 2);
		}
		static ::System::String** StaticGet_ED45AD9A41B93833()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0xA7B8, 2);
		}
		static ::UnityEngine::FilterMode* StaticGet_BBE92A33C2909A3D()
		{
			return (::UnityEngine::FilterMode*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7690, 1);
		}
		static ::System::UInt16* StaticGet_B545F7EE6BE4D57F()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7694, 1);
		}
		static ::System::Boolean* StaticGet_E89A2B8EEF248BD9()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7696, 1);
		}
		static ::System::Boolean* StaticGet_F25B0F36375B253C()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7697, 1);
		}
		static ::UnityEngine::TextureWrapMode* StaticGet_E9E6492B3A163429()
		{
			return (::UnityEngine::TextureWrapMode*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7698, 1);
		}
		static ::System::UInt16* StaticGet_FD87E004F876B12D()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x769C, 1);
		}
		static ::UnityEngine::TextureFormat* StaticGet_B0C65AE5613B8140()
		{
			return (::UnityEngine::TextureFormat*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x76A0, 1);
		}
		static ::System::Int32* StaticGet_F75174751D3B2FE0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientPresetScriptableObject_TypeDefinitionIndex)->GetStaticField(0x76A4, 1);
		}
		// static const ::System::Int32 A80ABD9F87816C3C = 0x1; // 0x0
		// static const ::System::String* BEDC532E3B433017; // 0x0
		// static const ::System::String* EF305082D22324A8; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Render::GradientGroup*>* gradientDic; // 0x18
		::System::Boolean A55296C67302D260; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Int32>* guidList; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::GradientGroup*>* gradientsList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT__CCTOR_OFFSET))();
		}

		::System::Void E625381073F0F604()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_E625381073F0F604_OFFSET))(this);
		}

		static ::System::Boolean A6613E6B32B74333()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A6613E6B32B74333_OFFSET))();
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Void B3C68A8C5DD8910F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_B3C68A8C5DD8910F_OFFSET))(this);
		}

		::System::Void BCE2132124A8DC00()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_BCE2132124A8DC00_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A9B9022FDC66F999_OFFSET))(this);
		}

		static ::Il2CppArray<::UnityEngine::Color>* E6BFA44084B9F452(::miHoYo::HYG::Render::GradientGroup* E20DA8B9B282E509, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::Il2CppArray<::UnityEngine::Color>*(*)(::miHoYo::HYG::Render::GradientGroup*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_E6BFA44084B9F452_OFFSET))(E20DA8B9B282E509, A3E33A54D93E6797);
		}

		::System::Void BDE2F85C7F9E05C7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_BDE2F85C7F9E05C7_OFFSET))(this);
		}

		static ::miHoYo::HYG::Render::GradientPresetScriptableObject* A4B46DEDCC719082(::System::UInt32& E60C781D5FF2FD9B)
		{
			return ((::miHoYo::HYG::Render::GradientPresetScriptableObject*(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTPRESETSCRIPTABLEOBJECT_A4B46DEDCC719082_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
