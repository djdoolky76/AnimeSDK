#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/FbxTextureExportScheme_TextureElements.h"
#include "unitysdk/UnLogickFactory/FbxTextureExportScheme_TextureSizes.h"
#include "unitysdk/UnityEngine/ColorSpace.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }

#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ADJUSTRESOLUTION_OFFSET UNITYSDK_OFFSET(0xB2EE3F0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTUREBASEDONMATERIAL_OFFSET UNITYSDK_OFFSET(0xB2EE1E0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTURES_OFFSET UNITYSDK_OFFSET(0xB2EEC20)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTURE_OFFSET UNITYSDK_OFFSET(0xB2EE560)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_CALCCOLORSPACE_OFFSET UNITYSDK_OFFSET(0xB2EE7C0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTMESHTEXTURES_OFFSET UNITYSDK_OFFSET(0xB2EE1D0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTSKINNEDMESHTEXTURES_OFFSET UNITYSDK_OFFSET(0xB2EE1B0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTTERRAINTEXTURES_OFFSET UNITYSDK_OFFSET(0xB2EE1C0)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME__ALLOCATETEXTURES_OFFSET UNITYSDK_OFFSET(0xB2EE860)
#define UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EE7B0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTextureExportScheme_TypeDefinitionIndex = 7070;

	class FbxTextureExportScheme : public ::System::Object
	{
	public:
		::UnityEngine::ColorSpace textureColorSpace; // 0x10
		::UnLogickFactory::FbxTextureExportScheme_TextureElements textureElements; // 0x14
		::UnLogickFactory::FbxTextureExportScheme_TextureSizes textureSize; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ExportSkinnedMeshTextures()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTSKINNEDMESHTEXTURES_OFFSET))(this);
		}

		::System::Boolean get_ExportTerrainTextures()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTTERRAINTEXTURES_OFFSET))(this);
		}

		::System::Boolean get_ExportMeshTextures()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_GET_EXPORTMESHTEXTURES_OFFSET))(this);
		}

		::System::Boolean AllocateTextureBasedOnMaterial(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::String* F80F23709DD08669, ::UnityEngine::Texture2D*& ADA1AAE976EB3EA2, ::System::Int32& E3BF39E2FA24FF7D, ::System::Int32& B05790234B6C50F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::System::String*, ::UnityEngine::Texture2D*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTUREBASEDONMATERIAL_OFFSET))(this, F1CD1F88EA7405C7, F80F23709DD08669, ADA1AAE976EB3EA2, E3BF39E2FA24FF7D, B05790234B6C50F6);
		}

		::System::Void AllocateTexture(::UnityEngine::Texture2D*& B8D498C47B287F78, ::System::Int32 F54D44F921A87DAE, ::System::Int32 F7978EAB2A113FF5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTURE_OFFSET))(this, B8D498C47B287F78, F54D44F921A87DAE, F7978EAB2A113FF5);
		}

		::System::Single CalcColorSpace()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_CALCCOLORSPACE_OFFSET))(this);
		}

		::System::Void _AllocateTextures(::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Texture2D*& ADA1AAE976EB3EA2, ::UnityEngine::Texture2D*& BC7630818817004A, ::UnityEngine::Texture2D*& ECE2A6B3F2A903D9, ::System::Int32& E3BF39E2FA24FF7D, ::System::Int32& B05790234B6C50F6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Renderer*, ::UnityEngine::Texture2D*&, ::UnityEngine::Texture2D*&, ::UnityEngine::Texture2D*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME__ALLOCATETEXTURES_OFFSET))(this, F1CD1F88EA7405C7, B139C40FA156547E, ADA1AAE976EB3EA2, BC7630818817004A, ECE2A6B3F2A903D9, E3BF39E2FA24FF7D, B05790234B6C50F6);
		}

		::System::Void AdjustResolution(::System::Int32& F54D44F921A87DAE, ::System::Int32& F7978EAB2A113FF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ADJUSTRESOLUTION_OFFSET))(this, F54D44F921A87DAE, F7978EAB2A113FF5);
		}

		::System::Void AllocateTextures(::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Texture2D*& ADA1AAE976EB3EA2, ::UnityEngine::Texture2D*& ECE2A6B3F2A903D9, ::UnityEngine::Texture2D*& BC7630818817004A, ::System::Int32& F54D44F921A87DAE, ::System::Int32& F7978EAB2A113FF5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Renderer*, ::UnityEngine::Texture2D*&, ::UnityEngine::Texture2D*&, ::UnityEngine::Texture2D*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTUREEXPORTSCHEME_ALLOCATETEXTURES_OFFSET))(this, F1CD1F88EA7405C7, B139C40FA156547E, ADA1AAE976EB3EA2, ECE2A6B3F2A903D9, BC7630818817004A, F54D44F921A87DAE, F7978EAB2A113FF5);
		}
	};
}
