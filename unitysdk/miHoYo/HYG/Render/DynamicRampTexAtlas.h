#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Render { class GradientGroup; }
namespace miHoYo::HYG::Render { class GradientPresetScriptableObject; }

#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ALLOCUVREGION_OFFSET UNITYSDK_OFFSET(0xA45DAC0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_APPENDTORAMPTEX_OFFSET UNITYSDK_OFFSET(0xA45D910)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_APPLY_OFFSET UNITYSDK_OFFSET(0xA45F270)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_AWAKE_OFFSET UNITYSDK_OFFSET(0xA45FA30)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_DEALLOCUIREGION_OFFSET UNITYSDK_OFFSET(0xA45D4E0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GETATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0xA45E680)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GETAVAILABLEGUIDLIST_OFFSET UNITYSDK_OFFSET(0xA45D100)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GET_GUID_OFFSET UNITYSDK_OFFSET(0xA45FA20)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GRADIENT2COLORS_OFFSET UNITYSDK_OFFSET(0xA45EEA0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_INITIFNOT_OFFSET UNITYSDK_OFFSET(0xA45E890)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISAPPLICATIONNOTPLAYING_OFFSET UNITYSDK_OFFSET(0xA45F630)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISGUIDAVAILABLEINPRESET_OFFSET UNITYSDK_OFFSET(0xA45F420)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISRAMPTEXFORAMTINVALID_OFFSET UNITYSDK_OFFSET(0xA45D400)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA460700)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONGUIDCHANGE_OFFSET UNITYSDK_OFFSET(0xA45F910)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONPRESETPREPARED_OFFSET UNITYSDK_OFFSET(0xA45F6E0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xA4607E0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_REMOVEATLAS_OFFSET UNITYSDK_OFFSET(0xA45EAD0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_REMOVEFROMRAMPTEX_OFFSET UNITYSDK_OFFSET(0xA45E580)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SETMATERIALDIRECTLY_OFFSET UNITYSDK_OFFSET(0xA45E330)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SETMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xA45ECE0)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SET_GUID_OFFSET UNITYSDK_OFFSET(0xA45F590)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS__CCTOR_OFFSET UNITYSDK_OFFSET(0xA45EE70)
#define MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0xA45D8B0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int DynamicRampTexAtlas_TypeDefinitionIndex = 24955;

	class DynamicRampTexAtlas : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_createdAtlas()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0xA3A8, 2);
		}
		static ::UnityEngine::FilterMode* StaticGet_filterMode()
		{
			return (::UnityEngine::FilterMode*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x744C, 1);
		}
		static ::System::UInt16* StaticGet_DefaultAtlasHeight()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x7450, 1);
		}
		static ::UnityEngine::TextureWrapMode* StaticGet_wrapMode()
		{
			return (::UnityEngine::TextureWrapMode*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x7454, 1);
		}
		static ::UnityEngine::TextureFormat* StaticGet_DefaultAtlasFormat()
		{
			return (::UnityEngine::TextureFormat*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x7458, 1);
		}
		static ::System::UInt16* StaticGet_DefaultAtlasWidth()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x745C, 1);
		}
		static ::System::Boolean* StaticGet_useMipMap()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x745E, 1);
		}
		static ::System::Boolean* StaticGet_linear()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicRampTexAtlas_TypeDefinitionIndex)->GetStaticField(0x745F, 1);
		}
		// static const ::System::Int32 DEFAULT_RAMP_HEIGHT = 0x2; // 0x0
		// static const ::System::Int32 DEFAULT_VECTORARRAY_COUNT = 0x14; // 0x0
		// static const ::System::String* RUNTIME_PRESET_PATH; // 0x0
		// static const ::System::String* FixAssetPathPrefix; // 0x0
		::System::String* atlasNamePropertyName; // 0x20
		::System::String* uvRegionIndexPropertyName; // 0x28
		::System::Int32 _guid; // 0x30
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Render::GradientGroup* gradientGroup; // 0x38
		::System::Int32 regionIndex; // 0x40
		::System::Boolean packedIntoAtlas; // 0x44
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Render::GradientPresetScriptableObject* preset; // 0x48
		::System::UInt32 handle; // 0x50
		::System::Boolean EditorUpdate; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetAvailableGuidList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GETAVAILABLEGUIDLIST_OFFSET))(this);
		}

		static ::System::Boolean IsRampTexForamtInvalid()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISRAMPTEXFORAMTINVALID_OFFSET))();
		}

		static ::System::Boolean DeallocUIRegion(::System::Int32 E77110DAFEA30654, ::System::Int32 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_DEALLOCUIREGION_OFFSET))(E77110DAFEA30654, FACD45542242DFC4);
		}

		::System::Void AppendToRampTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_APPENDTORAMPTEX_OFFSET))(this);
		}

		::System::Void RemoveFromRampTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_REMOVEFROMRAMPTEX_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* GetAtlasTexture(::System::Int32 E77110DAFEA30654, ::System::String* B2CD6F0768FA5797)
		{
			return ((::UnityEngine::Texture2D*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GETATLASTEXTURE_OFFSET))(E77110DAFEA30654, B2CD6F0768FA5797);
		}

		::System::Void SetMaterialPropertyBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SETMATERIALPROPERTYBLOCK_OFFSET))(this);
		}

		static ::Il2CppArray<::UnityEngine::Color>* Gradient2Colors(::miHoYo::HYG::Render::GradientGroup* E20DA8B9B282E509, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::Il2CppArray<::UnityEngine::Color>*(*)(::miHoYo::HYG::Render::GradientGroup*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GRADIENT2COLORS_OFFSET))(E20DA8B9B282E509, A3E33A54D93E6797);
		}

		::System::Void SetMaterialDirectly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SETMATERIALDIRECTLY_OFFSET))(this);
		}

		static ::System::Void Apply(::System::Int32 FD0C098B65D50C39, ::System::String* AE49EDB8C57725A3)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_APPLY_OFFSET))(FD0C098B65D50C39, AE49EDB8C57725A3);
		}

		::System::Boolean IsGUIDAvailableInPreset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISGUIDAVAILABLEINPRESET_OFFSET))(this);
		}

		::System::Void set_guid(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsApplicationNotPlaying()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ISAPPLICATIONNOTPLAYING_OFFSET))();
		}

		::System::Void OnPresetPrepared()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONPRESETPREPARED_OFFSET))(this);
		}

		static ::System::Void RemoveAtlas(::System::Int32 E77110DAFEA30654)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_REMOVEATLAS_OFFSET))(E77110DAFEA30654);
		}

		::System::Void OnGUIDChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONGUIDCHANGE_OFFSET))(this);
		}

		::System::Int32 get_guid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_GET_GUID_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_AWAKE_OFFSET))(this);
		}

		static ::System::Boolean AllocUVRegion(::System::Int32 FD0C098B65D50C39, ::System::String* AE49EDB8C57725A3, ::System::Int32 FACD45542242DFC4, ::miHoYo::HYG::Render::GradientGroup* E20DA8B9B282E509, ::System::Boolean E05755172173182C, ::System::Int32& F86370236E72A77F)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::String*, ::System::Int32, ::miHoYo::HYG::Render::GradientGroup*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ALLOCUVREGION_OFFSET))(FD0C098B65D50C39, AE49EDB8C57725A3, FACD45542242DFC4, E20DA8B9B282E509, E05755172173182C, F86370236E72A77F);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_ONVALIDATE_OFFSET))(this);
		}

		static ::System::Void InitIfNot(::System::Int32 E77110DAFEA30654, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DYNAMICRAMPTEXATLAS_INITIFNOT_OFFSET))(E77110DAFEA30654, B2CD6F0768FA5797);
		}
	};
}
