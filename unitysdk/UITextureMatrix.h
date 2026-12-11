#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections { class IEnumerable; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class Graphic; }

#define UITEXTUREMATRIX_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xAC2DB10)
#define UITEXTUREMATRIX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAC2E4D0)
#define UITEXTUREMATRIX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAC2E2D0)
#define UITEXTUREMATRIX_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xAC2D9D0)
#define UITEXTUREMATRIX_REFRESH_OFFSET UNITYSDK_OFFSET(0xAC2DD30)
#define UITEXTUREMATRIX__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC2E6C0)
#define UITEXTUREMATRIX__CTOR_OFFSET UNITYSDK_OFFSET(0xAC2E470)

inline static constexpr unsigned int UITextureMatrix_TypeDefinitionIndex = 4561;

class UITextureMatrix : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Collections::IEnumerable** StaticGet_blendModes()
	{
		return (::System::Collections::IEnumerable**)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0xB178, 2);
	}
	static ::System::Int32* StaticGet_MatrixMaskTileID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79C8, 1);
	}
	static ::System::Int32* StaticGet_MatrixMaskRotationID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79CC, 1);
	}
	static ::System::Int32* StaticGet_UseNoiseID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79D0, 1);
	}
	static ::System::Int32* StaticGet_MaskScaleSpeedID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79D4, 1);
	}
	static ::System::Int32* StaticGet_OverlayScaleMaxID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79D8, 1);
	}
	static ::System::Int32* StaticGet_ApplyOverlayTexID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79DC, 1);
	}
	static ::System::Int32* StaticGet_OverlayTexID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79E0, 1);
	}
	static ::System::Int32* StaticGet_MatrixMaskTexID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79E4, 1);
	}
	static ::System::Int32* StaticGet_BlendID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79E8, 1);
	}
	static ::System::Int32* StaticGet_UseMatrixMaskID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79EC, 1);
	}
	static ::System::Int32* StaticGet_OverlayScaleMinID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79F0, 1);
	}
	static ::System::Int32* StaticGet_NoiseVSpeedID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79F4, 1);
	}
	static ::System::Int32* StaticGet_NoiseTexID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79F8, 1);
	}
	static ::System::Int32* StaticGet_NoiseScaleSpeedID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x79FC, 1);
	}
	static ::System::Int32* StaticGet_NoiseTileID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x7A00, 1);
	}
	static ::System::Int32* StaticGet_OverlayDensityID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x7A04, 1);
	}
	static ::System::Int32* StaticGet_NoiseUSpeedID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x7A08, 1);
	}
	static ::System::Int32* StaticGet_OverlayColorID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITextureMatrix_TypeDefinitionIndex)->GetStaticField(0x7A0C, 1);
	}
	::UnityEngine::Texture* tex; // 0x20
	::UnityEngine::Color texColor; // 0x28
	::System::Single texDensity; // 0x38
	::System::Single texScaleMin; // 0x3C
	::System::Single texScaleMax; // 0x40
	::System::Int32 blendMode; // 0x44
	::System::Boolean useMask; // 0x48
	::System::Byte _padding0[0x7];
	::UnityEngine::Texture* maskTex; // 0x50
	::System::Single maskTile; // 0x58
	::System::Single maskScaleSpeed; // 0x5C
	::System::Single maskRotation; // 0x60
	::System::Boolean useNoise; // 0x64
	::System::Byte _padding1[0x3];
	::UnityEngine::Texture* noiseTex; // 0x68
	::System::Single noiseTile; // 0x70
	::System::Single noiseUSpeed; // 0x74
	::System::Single noiseVSpeed; // 0x78
	::System::Single noiseScaleSpeed; // 0x7C
	::UnityEngine::Material* templateMaterial; // 0x80
	::UnityEngine::UI::Graphic* graphic; // 0x88
	::UnityEngine::Material* instanceMaterial; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UITEXTUREMATRIX__CCTOR_OFFSET))();
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX_ONVALIDATE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX_ONENABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX_REFRESH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTUREMATRIX_ONDISABLE_OFFSET))(this);
	}
};
