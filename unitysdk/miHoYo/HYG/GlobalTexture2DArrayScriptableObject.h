#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2DArray; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }
namespace miHoYo::HYG { class GlobalTexture2DArrayScriptableObject_Texture2DArrayGroup; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_A15938DD4EF21C32_OFFSET UNITYSDK_OFFSET(0xC5F2770)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_B16C4775892E11E1_OFFSET UNITYSDK_OFFSET(0xC5F1CA0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_B941C1177C3EAC45_OFFSET UNITYSDK_OFFSET(0xC5F1E20)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BB3A4099808F50A5_OFFSET UNITYSDK_OFFSET(0xC5F2CD0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BE2E110408B295B7_OFFSET UNITYSDK_OFFSET(0xC5F1FA0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BE859751F9A0FDD2_OFFSET UNITYSDK_OFFSET(0xC5F3220)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BFA80EF561D3F1FE_OFFSET UNITYSDK_OFFSET(0xC5F32F0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_E664B9943E831398_OFFSET UNITYSDK_OFFSET(0xC5F3170)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_E9165D0AA6DAFCAD_OFFSET UNITYSDK_OFFSET(0xC5F2690)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_EA3AA698D310E084_OFFSET UNITYSDK_OFFSET(0xC5F2550)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F3C1B76E696AE7B7_OFFSET UNITYSDK_OFFSET(0xC5F2C00)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F425B43E54D712A0_OFFSET UNITYSDK_OFFSET(0xC5F1430)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F787C902BE138303_OFFSET UNITYSDK_OFFSET(0xC5F22B0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_FB2252B90AB1DE2C_OFFSET UNITYSDK_OFFSET(0xC5F33C0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F30E0)
#define MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F3030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex = 13452;

	class GlobalTexture2DArrayScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::GlobalTexture2DArrayScriptableObject** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::GlobalTexture2DArrayScriptableObject**)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0xF6E0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_E5574F357B0A1174()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0xF6E8, 2);
		}
		static ::System::Int32* StaticGet_EF8EA95864729E8E()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A24, 1);
		}
		static ::System::UInt32* StaticGet_A189873EBFB79D1B()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A28, 1);
		}
		static ::System::Single* StaticGet_E98A79EC7F5FF1B4()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A2C, 1);
		}
		static ::System::Boolean* StaticGet_B43CA17799635338()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A30, 1);
		}
		static ::System::Boolean* StaticGet_EA07BD51FF16C9EF()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A31, 1);
		}
		static ::System::Boolean* StaticGet_A4C47BB647DBF960()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalTexture2DArrayScriptableObject_TypeDefinitionIndex)->GetStaticField(0x8A32, 1);
		}
		// static const ::System::String* BEDC532E3B433017; // 0x0
		// static const ::System::String* EF305082D22324A8; // 0x0
		// static const ::System::Single F0B843C5C78159E0; // 0x0
		// static const ::System::Single B2D0F89A1A6305E6; // 0x0
		// static const ::System::Single AB887BE9B6945D88; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _texture2DArrayList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT__CCTOR_OFFSET))();
		}

		static ::System::Void F425B43E54D712A0(::System::Boolean A24B5BFB374F3A9E)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F425B43E54D712A0_OFFSET))(A24B5BFB374F3A9E);
		}

		static ::System::Void F3C1B76E696AE7B7()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F3C1B76E696AE7B7_OFFSET))();
		}

		static ::System::Void EA3AA698D310E084()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_EA3AA698D310E084_OFFSET))();
		}

		static ::System::Void B16C4775892E11E1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_B16C4775892E11E1_OFFSET))();
		}

		static ::System::Boolean B941C1177C3EAC45(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* BD900B3BC028E4F5)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_B941C1177C3EAC45_OFFSET))(BD900B3BC028E4F5);
		}

		static ::System::Boolean BE2E110408B295B7()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BE2E110408B295B7_OFFSET))();
		}

		static ::System::String* E664B9943E831398(::miHoYo::HYG::SoftReference_1<::UnityEngine::Texture2DArray*>* B1B3223C26540D54)
		{
			return ((::System::String*(*)(::miHoYo::HYG::SoftReference_1<::UnityEngine::Texture2DArray*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_E664B9943E831398_OFFSET))(B1B3223C26540D54);
		}

		static ::System::Void F787C902BE138303()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_F787C902BE138303_OFFSET))();
		}

		static ::System::Void BE859751F9A0FDD2()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BE859751F9A0FDD2_OFFSET))();
		}

		static ::System::Void FB2252B90AB1DE2C()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_FB2252B90AB1DE2C_OFFSET))();
		}

		static ::System::Boolean A15938DD4EF21C32(::miHoYo::HYG::GlobalTexture2DArrayScriptableObject_Texture2DArrayGroup* F702B42BF3078ADF, ::System::Boolean E39B15E54A7E6E79, ::System::Collections::Generic::HashSet_1<::System::String*>* E0E3E073FF28C97B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GlobalTexture2DArrayScriptableObject_Texture2DArrayGroup*, ::System::Boolean, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_A15938DD4EF21C32_OFFSET))(F702B42BF3078ADF, E39B15E54A7E6E79, E0E3E073FF28C97B);
		}

		static ::miHoYo::HYG::GlobalTexture2DArrayScriptableObject* E9165D0AA6DAFCAD()
		{
			return ((::miHoYo::HYG::GlobalTexture2DArrayScriptableObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_E9165D0AA6DAFCAD_OFFSET))();
		}

		static ::System::Void BFA80EF561D3F1FE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BFA80EF561D3F1FE_OFFSET))();
		}

		static ::System::Void BB3A4099808F50A5()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALTEXTURE2DARRAYSCRIPTABLEOBJECT_BB3A4099808F50A5_OFFSET))();
		}
	};
}
