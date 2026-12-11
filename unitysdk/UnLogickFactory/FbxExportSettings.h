#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/ObjectExportMask.h"
#include "unitysdk/UnLogickFactory/SkinnedMeshOptions.h"

namespace UnLogickFactory { class FbxLODScheme; }
namespace UnLogickFactory { class FbxMaterialCallback; }
namespace UnLogickFactory { class FbxMeshCallback; }
namespace UnLogickFactory { class FbxNodeCallback; }
namespace UnLogickFactory { class FbxSkinnedMeshCallback; }
namespace UnLogickFactory { class FbxTerrainCallback; }
namespace UnLogickFactory { class FbxTextureExportScheme; }

#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTCAMERAS_OFFSET UNITYSDK_OFFSET(0xC275A00)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTCLOTH_OFFSET UNITYSDK_OFFSET(0xC2759D0)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTLIGHTS_OFFSET UNITYSDK_OFFSET(0xC2759E0)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTMESHES_OFFSET UNITYSDK_OFFSET(0xC275A70)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTSKINNEDMESHES_OFFSET UNITYSDK_OFFSET(0xC2759F0)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTTERRAINS_OFFSET UNITYSDK_OFFSET(0xC275A10)
#define UNLOGICKFACTORY_FBXEXPORTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xC275A20)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxExportSettings_TypeDefinitionIndex = 12098;

	class FbxExportSettings : public ::System::Object
	{
	public:
		::UnLogickFactory::FbxLODScheme* LODScheme; // 0x10
		::UnLogickFactory::FbxMaterialCallback* OnFbxMaterialCreated; // 0x18
		::UnLogickFactory::FbxTextureExportScheme* textureScheme; // 0x20
		::UnLogickFactory::FbxSkinnedMeshCallback* OnFbxSkinnedMeshCreated; // 0x28
		::UnLogickFactory::FbxTerrainCallback* OnFbxTerrainCreated; // 0x30
		::UnLogickFactory::FbxMeshCallback* OnFbxMeshCreated; // 0x38
		::UnLogickFactory::FbxNodeCallback* OnFbxNodeCreated; // 0x40
		::System::Int32 terrainQuality; // 0x48
		::UnLogickFactory::SkinnedMeshOptions skinnedMeshOptions; // 0x4C
		::System::Int32 logLevel; // 0x50
		::UnLogickFactory::ObjectExportMask objectExportMask; // 0x54
		::System::Int32 formatId; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ExportCloth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTCLOTH_OFFSET))(this);
		}

		::System::Boolean get_ExportLights()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTLIGHTS_OFFSET))(this);
		}

		::System::Boolean get_ExportSkinnedMeshes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTSKINNEDMESHES_OFFSET))(this);
		}

		::System::Boolean get_ExportCameras()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTCAMERAS_OFFSET))(this);
		}

		::System::Boolean get_ExportTerrains()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTTERRAINS_OFFSET))(this);
		}

		::System::Boolean get_ExportMeshes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTSETTINGS_GET_EXPORTMESHES_OFFSET))(this);
		}
	};
}
