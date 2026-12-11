#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Render { class GlobalRampAtlasScriptableObject_RampGroup; }

#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A4B46DEDCC719082_OFFSET UNITYSDK_OFFSET(0xB4B2DE0)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xB4B2D40)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A7E6198621B9AD11_OFFSET UNITYSDK_OFFSET(0xB4B2430)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xB4B2CA0)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_B3C68A8C5DD8910F_OFFSET UNITYSDK_OFFSET(0xB4B2AC0)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_BC49188C87B937E1_OFFSET UNITYSDK_OFFSET(0xB4B27C0)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_BCE2132124A8DC00_OFFSET UNITYSDK_OFFSET(0xB4B2B60)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_E9165D0AA6DAFCAD_OFFSET UNITYSDK_OFFSET(0xB4B1E80)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_EE83C9503D401FCC_OFFSET UNITYSDK_OFFSET(0xB4B1380)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_EF482E88825E65AA_OFFSET UNITYSDK_OFFSET(0xB4B1F80)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_F0D53D64B7B780AE_OFFSET UNITYSDK_OFFSET(0xB4B2C00)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_FD363251625C85DD_OFFSET UNITYSDK_OFFSET(0xB4B1750)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_FD49C8A9F7371634_OFFSET UNITYSDK_OFFSET(0xB4B12D0)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4B2A70)
#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB4B26F0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int GlobalRampAtlasScriptableObject_TypeDefinitionIndex = 7585;

	class GlobalRampAtlasScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::UnityEngine::RenderTexture** StaticGet_BAE917AE7F169322()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0xC4F8, 2);
		}
		static ::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject**)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0xC500, 2);
		}
		static ::System::String** StaticGet_ED45AD9A41B93833()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0xC508, 2);
		}
		static ::System::Int32* StaticGet_B6FF8ABC392ABEA1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7DD4, 1);
		}
		static ::System::Int32* StaticGet_F75174751D3B2FE0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7DD8, 1);
		}
		static ::System::Int32* StaticGet_ADEBB2592610E6DF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalRampAtlasScriptableObject_TypeDefinitionIndex)->GetStaticField(0x7DDC, 1);
		}
		// static const ::System::String* BEDC532E3B433017; // 0x0
		// static const ::System::String* EF305082D22324A8; // 0x0
		::System::Int32 DefaultAtlasWidth; // 0x18
		::System::Int32 DefaultAtlasHeight; // 0x1C
		::System::Boolean linear; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::FilterMode filterMode; // 0x24
		::UnityEngine::TextureWrapMode wrapMode; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* blitMaterial; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* _rampGroupList; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT__CCTOR_OFFSET))();
		}

		::System::Void FD49C8A9F7371634()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_FD49C8A9F7371634_OFFSET))(this);
		}

		static ::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject* E9165D0AA6DAFCAD()
		{
			return ((::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_E9165D0AA6DAFCAD_OFFSET))();
		}

		::System::Void EF482E88825E65AA(::System::String* AAD06557967C1AF5, ::System::String* B2400223C31761AA, ::System::Int32 FDD7DD65B3562094, ::UnityEngine::Texture2D* B1391DB384F67753)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_EF482E88825E65AA_OFFSET))(this, AAD06557967C1AF5, B2400223C31761AA, FDD7DD65B3562094, B1391DB384F67753);
		}

		::System::Int32 BC49188C87B937E1(::System::String* AAD06557967C1AF5, ::UnityEngine::Texture2D* B1391DB384F67753)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_BC49188C87B937E1_OFFSET))(this, AAD06557967C1AF5, B1391DB384F67753);
		}

		::System::Void EE83C9503D401FCC(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_EE83C9503D401FCC_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void FD363251625C85DD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_FD363251625C85DD_OFFSET))(this);
		}

		::System::Void B3C68A8C5DD8910F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_B3C68A8C5DD8910F_OFFSET))(this);
		}

		::System::Void BCE2132124A8DC00()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_BCE2132124A8DC00_OFFSET))(this);
		}

		::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject_RampGroup* A7E6198621B9AD11(::System::String* AAD06557967C1AF5)
		{
			return ((::miHoYo::HYG::Render::GlobalRampAtlasScriptableObject_RampGroup*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A7E6198621B9AD11_OFFSET))(this, AAD06557967C1AF5);
		}

		::System::Void F0D53D64B7B780AE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_F0D53D64B7B780AE_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A9B9022FDC66F999_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A5776EA66ABA0C21_OFFSET))(this);
		}

		static ::System::Void A4B46DEDCC719082()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_A4B46DEDCC719082_OFFSET))();
		}
	};
}
