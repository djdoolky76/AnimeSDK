#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CardAppearance.h"

class CardAtlasConfig;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define CARDMATERIALFACTORY_APPLYAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xCE34140)
#define CARDMATERIALFACTORY_APPLYSHAREDBINDINGS_OFFSET UNITYSDK_OFFSET(0xCE33AE0)
#define CARDMATERIALFACTORY_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xCE345C0)
#define CARDMATERIALFACTORY_CREATEDEFAULTFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE33F60)
#define CARDMATERIALFACTORY_CREATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE34670)
#define CARDMATERIALFACTORY_CREATESHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE33980)
#define CARDMATERIALFACTORY_CREATEWILDVARIANTMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE34EC0)
#define CARDMATERIALFACTORY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE347A0)
#define CARDMATERIALFACTORY_GETDEFAULT_OFFSET UNITYSDK_OFFSET(0xCE351A0)
#define CARDMATERIALFACTORY_GETWILDVARIANT_OFFSET UNITYSDK_OFFSET(0xCE34C50)
#define CARDMATERIALFACTORY_GET_OFFSET UNITYSDK_OFFSET(0xCE34360)
#define CARDMATERIALFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE34FF0)
#define CARDMATERIALFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xCE34BD0)

inline static constexpr unsigned int CardMaterialFactory_TypeDefinitionIndex = 16450;

class CardMaterialFactory : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_ID_IconTLPos()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F14, 1);
	}
	static ::System::Int32* StaticGet_ID_PatternArray()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F18, 1);
	}
	static ::System::Int32* StaticGet_ID_IconTRSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F1C, 1);
	}
	static ::System::Int32* StaticGet_ID_IconTL_UV()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F20, 1);
	}
	static ::System::Int32* StaticGet_ID_UseDefaultFace()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F24, 1);
	}
	static ::System::Int32* StaticGet_ID_BaseMap()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F28, 1);
	}
	static ::System::Int32* StaticGet_ID_BaseColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F2C, 1);
	}
	static ::System::Int32* StaticGet_ID_IconTR_UV()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F30, 1);
	}
	static ::System::Int32* StaticGet_ID_IconTRPos()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F34, 1);
	}
	static ::System::Int32* StaticGet_ID_FaceArray()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F38, 1);
	}
	static ::System::Int32* StaticGet_ID_MaskMap()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F3C, 1);
	}
	static ::System::Int32* StaticGet_ID_FaceIndex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F40, 1);
	}
	static ::System::Int32* StaticGet_ID_IconAtlas()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F44, 1);
	}
	static ::System::Int32* StaticGet_ID_BumpMap()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F48, 1);
	}
	static ::System::Int32* StaticGet_ID_IconTLSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F4C, 1);
	}
	static ::System::Int32* StaticGet_ID_CullMode()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F50, 1);
	}
	static ::System::Int32* StaticGet_ID_DefaultFaceTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F54, 1);
	}
	static ::System::Int32* StaticGet_ID_PatternIndex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F58, 1);
	}
	static ::System::Int32* StaticGet_ID_PatternRect()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F5C, 1);
	}
	static ::System::Int32* StaticGet_ID_CardBackTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CardMaterialFactory_TypeDefinitionIndex)->GetStaticField(0x8F60, 1);
	}
	// static const ::System::Int32 FACE_BLUE = 0x0; // 0x0
	// static const ::System::Int32 FACE_RED = 0x1; // 0x0
	// static const ::System::Int32 FACE_YELLOW = 0x2; // 0x0
	// static const ::System::Int32 FACE_GREEN = 0x3; // 0x0
	// static const ::System::Int32 FACE_BLACK = 0x4; // 0x0
	// static const ::System::Int32 PAT_NUM_0 = 0x0; // 0x0
	// static const ::System::Int32 PAT_NUM_9 = 0x9; // 0x0
	// static const ::System::Int32 PAT_SKIP = 0xA; // 0x0
	// static const ::System::Int32 PAT_REVERSE = 0xB; // 0x0
	// static const ::System::Int32 PAT_PLUS2 = 0xC; // 0x0
	// static const ::System::Int32 PAT_RECOLOR = 0xD; // 0x0
	// static const ::System::Int32 PAT_WHEEL = 0xE; // 0x0
	// static const ::System::Int32 PAT_BOMB = 0xF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>* _cache; // 0x10
	::UnityEngine::Material* _defaultFaceMaterial; // 0x18
	::CardAtlasConfig* _config; // 0x20

	::System::Void _ctor(::CardAtlasConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::CardAtlasConfig*))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY__CCTOR_OFFSET))();
	}

	::UnityEngine::Material* CreateSharedMaterial()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_CREATESHAREDMATERIAL_OFFSET))(this);
	}

	::UnityEngine::Material* CreateDefaultFaceMaterial()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_CREATEDEFAULTFACEMATERIAL_OFFSET))(this);
	}

	::UnityEngine::Material* Get(::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_GET_OFFSET))(this, EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Material* GetWildVariant(::System::Int32 E6AF9902EBA9BD0A, ::System::Int32 F97E3EDD82A2AA36)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_GETWILDVARIANT_OFFSET))(this, E6AF9902EBA9BD0A, F97E3EDD82A2AA36);
	}

	static ::System::Void ApplySharedBindings(::UnityEngine::Material* F1CD1F88EA7405C7, ::CardAtlasConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::CardAtlasConfig*))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_APPLYSHAREDBINDINGS_OFFSET))(F1CD1F88EA7405C7, F060E33C3417F783);
	}

	static ::System::Void ApplyAppearance(::UnityEngine::Material* F1CD1F88EA7405C7, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::CardAppearance&))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_APPLYAPPEARANCE_OFFSET))(F1CD1F88EA7405C7, B086DE764E7F3EC1);
	}

	::UnityEngine::Material* CreateWildVariantMaterial(::System::Int32 E6AF9902EBA9BD0A, ::System::Int32 F97E3EDD82A2AA36)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_CREATEWILDVARIANTMATERIAL_OFFSET))(this, E6AF9902EBA9BD0A, F97E3EDD82A2AA36);
	}

	::UnityEngine::Material* GetDefault()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_GETDEFAULT_OFFSET))(this);
	}

	static ::System::Int64 CacheKey(::System::Int32 E33D51F6DC48CDCC, ::System::Int32 F6142D0129E5F19C)
	{
		return ((::System::Int64(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_CACHEKEY_OFFSET))(E33D51F6DC48CDCC, F6142D0129E5F19C);
	}

	::UnityEngine::Material* CreateMaterial(::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDMATERIALFACTORY_CREATEMATERIAL_OFFSET))(this, EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}
};
