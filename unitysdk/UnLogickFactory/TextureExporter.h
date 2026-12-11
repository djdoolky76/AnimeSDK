#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnLogickFactory { class FbxTextureExportScheme; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class SplatPrototype; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define UNLOGICKFACTORY_TEXTUREEXPORTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAE20210)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_CLEANUPLASTMATERIAL_OFFSET UNITYSDK_OFFSET(0xAE1F3B0)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_CREATETEXTUREEXPORTER_OFFSET UNITYSDK_OFFSET(0xAE21660)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_ENSUREFOLDEREXISTS_OFFSET UNITYSDK_OFFSET(0xAE21590)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_EXPORTSINGLETEXTURE_OFFSET UNITYSDK_OFFSET(0xAE21090)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_MAKEDUMMYTEXTURE_OFFSET UNITYSDK_OFFSET(0xAE20D80)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAE1FF30)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_ONRENDERIMAGE_OFFSET UNITYSDK_OFFSET(0xAE20F70)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_PERFORMTEXTUREEXPORT_OFFSET UNITYSDK_OFFSET(0xAE1FBB0)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_PROCESSMATERIAL_OFFSET UNITYSDK_OFFSET(0xAE20470)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_PROCESSTERRAIN_OFFSET UNITYSDK_OFFSET(0xAE1EA60)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_SETUPTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0xAE1F600)
#define UNLOGICKFACTORY_TEXTUREEXPORTER_WRITEALLBYTES_OFFSET UNITYSDK_OFFSET(0xAE212E0)
#define UNLOGICKFACTORY_TEXTUREEXPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE20EE0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int TextureExporter_TypeDefinitionIndex = 5347;

	class TextureExporter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Camera* _exportCamera; // 0x20
		::UnityEngine::Texture2D* _diffuseTexture; // 0x28
		::UnityEngine::Texture2D* _normalMapTexture; // 0x30
		::UnityEngine::Texture2D* _specularMapTexture; // 0x38
		::UnityEngine::RenderTexture* rt; // 0x40
		::UnityEngine::Renderer* _textureExporter; // 0x48
		::UnityEngine::Material* _normalMat; // 0x50
		::UnityEngine::Material* _specularMat; // 0x58
		::UnityEngine::Material* _diffuseMat; // 0x60
		::System::String* _normalMapFilename; // 0x68
		::System::String* _specularMapFilename; // 0x70
		::System::String* _diffuseTextureFilename; // 0x78
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* AlreadyProcessedMaterials; // 0x80
		::UnityEngine::Material* lastMaterial; // 0x88
		::System::Int32 renderTextureSize; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER__CTOR_OFFSET))(this);
		}

		::System::Void ProcessTerrain(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::Int32 F264046D71218D25, ::UnLogickFactory::FbxTextureExportScheme* F2078F4F9A4FA5F0, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Terrain*, ::System::Int32, ::UnLogickFactory::FbxTextureExportScheme*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_PROCESSTERRAIN_OFFSET))(this, EF1D7ED760D3BD7A, F264046D71218D25, F2078F4F9A4FA5F0, F3750C4E81B54C2E);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_AWAKE_OFFSET))(this);
		}

		::UnityEngine::Material* SetupTerrainMaterial(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::Int32 B85D74BA09C7BCB4, ::Il2CppArray<::UnityEngine::SplatPrototype*>* B2B71E6350C3FF6D, ::UnityEngine::Texture2D* AAB35B8CEE927536)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Terrain*, ::System::Int32, ::Il2CppArray<::UnityEngine::SplatPrototype*>*, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_SETUPTERRAINMATERIAL_OFFSET))(this, EF1D7ED760D3BD7A, B85D74BA09C7BCB4, B2B71E6350C3FF6D, AAB35B8CEE927536);
		}

		::System::Void PerformTextureExport(::System::Int32 F54D44F921A87DAE, ::System::Int32 F7978EAB2A113FF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_PERFORMTEXTUREEXPORT_OFFSET))(this, F54D44F921A87DAE, F7978EAB2A113FF5);
		}

		::UnityEngine::Material* ProcessMaterial(::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Renderer* B139C40FA156547E, ::UnLogickFactory::FbxTextureExportScheme* F2078F4F9A4FA5F0, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Renderer*, ::UnLogickFactory::FbxTextureExportScheme*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_PROCESSMATERIAL_OFFSET))(this, F1CD1F88EA7405C7, B139C40FA156547E, F2078F4F9A4FA5F0, F3750C4E81B54C2E);
		}

		::UnityEngine::Texture* MakeDummyTexture(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_MAKEDUMMYTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void CleanupLastMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_CLEANUPLASTMATERIAL_OFFSET))(this);
		}

		::System::Void OnRenderImage(::UnityEngine::RenderTexture* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_ONRENDERIMAGE_OFFSET))(this, FB7E3A88246FD4A5, BBF0633549F8E249);
		}

		::System::Void WriteAllBytes(::System::String* E4C94691F5DEF2FB, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_WRITEALLBYTES_OFFSET))(this, E4C94691F5DEF2FB, AB86B43DFE29D347);
		}

		::System::Void EnsureFolderExists(::System::String* EE18B23ECAB804F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_ENSUREFOLDEREXISTS_OFFSET))(this, EE18B23ECAB804F3);
		}

		static ::UnLogickFactory::TextureExporter* CreateTextureExporter()
		{
			return ((::UnLogickFactory::TextureExporter*(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_CREATETEXTUREEXPORTER_OFFSET))();
		}

		::System::Void ExportSingleTexture(::UnityEngine::RenderTexture* FB7E3A88246FD4A5, ::UnityEngine::Texture2D* BBF0633549F8E249, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::String* E4C94691F5DEF2FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::Texture2D*, ::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_TEXTUREEXPORTER_EXPORTSINGLETEXTURE_OFFSET))(this, FB7E3A88246FD4A5, BBF0633549F8E249, F1CD1F88EA7405C7, E4C94691F5DEF2FB);
		}
	};
}
