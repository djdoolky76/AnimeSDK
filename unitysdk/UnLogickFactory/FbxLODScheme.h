#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/FbxLODScheme_LODScheme.h"
#include "unitysdk/UnLogickFactory/FbxLODScheme_LODSchemeEnumMaskFlags.h"

namespace UnLogickFactory { class FbxExportCollection; }
namespace UnLogickFactory { class FbxExportSettings; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine { class Renderer; }

#define UNLOGICKFACTORY_FBXLODSCHEME_DETERMINELODGROUP_OFFSET UNITYSDK_OFFSET(0xC7D0850)
#define UNLOGICKFACTORY_FBXLODSCHEME_DETERMINELOD_OFFSET UNITYSDK_OFFSET(0xC7D09A0)
#define UNLOGICKFACTORY_FBXLODSCHEME_GETRENDERERS_OFFSET UNITYSDK_OFFSET(0xC7CFFD0)
#define UNLOGICKFACTORY_FBXLODSCHEME_GET_SCHEMEMASK_OFFSET UNITYSDK_OFFSET(0xC7D1BB0)
#define UNLOGICKFACTORY_FBXLODSCHEME_ISCULLED_OFFSET UNITYSDK_OFFSET(0xC7D1BC0)
#define UNLOGICKFACTORY_FBXLODSCHEME_PREPARE_OFFSET UNITYSDK_OFFSET(0xC7D1830)
#define UNLOGICKFACTORY_FBXLODSCHEME_SET_SCHEMEMASK_OFFSET UNITYSDK_OFFSET(0xC7D0840)
#define UNLOGICKFACTORY_FBXLODSCHEME__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D1BA0)
#define UNLOGICKFACTORY_FBXLODSCHEME__GETRENDERERS_OFFSET UNITYSDK_OFFSET(0xC7D00A0)
#define UNLOGICKFACTORY_FBXLODSCHEME__PREPARE_OFFSET UNITYSDK_OFFSET(0xC7D18E0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxLODScheme_TypeDefinitionIndex = 14302;

	class FbxLODScheme : public ::System::Object
	{
	public:
		::UnLogickFactory::FbxLODScheme_LODScheme Scheme; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Camera*>* _lodCameras; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME__CTOR_OFFSET))(this);
		}

		::System::Void GetRenderers(::UnityEngine::LODGroup* B59C7C18AFF4C0E9, ::UnLogickFactory::FbxExportCollection* EA4F97DD668BF1E6, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LODGroup*, ::UnLogickFactory::FbxExportCollection*, ::UnLogickFactory::FbxExportSettings*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_GETRENDERERS_OFFSET))(this, B59C7C18AFF4C0E9, EA4F97DD668BF1E6, A2EE92131F221271);
		}

		::System::Void set_SchemeMask(::UnLogickFactory::FbxLODScheme_LODSchemeEnumMaskFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnLogickFactory::FbxLODScheme_LODSchemeEnumMaskFlags))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_SET_SCHEMEMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 DetermineLODGroup(::UnityEngine::LODGroup* B59C7C18AFF4C0E9)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::LODGroup*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_DETERMINELODGROUP_OFFSET))(this, B59C7C18AFF4C0E9);
		}

		::System::Void Prepare(::System::Int32 E0F57E2804CF0521)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_PREPARE_OFFSET))(this, E0F57E2804CF0521);
		}

		::System::Void _Prepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME__PREPARE_OFFSET))(this);
		}

		static ::System::Int32 DetermineLOD(::UnityEngine::LODGroup* B59C7C18AFF4C0E9, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::UnityEngine::LODGroup*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_DETERMINELOD_OFFSET))(B59C7C18AFF4C0E9, F5E5245F24835D14);
		}

		::UnLogickFactory::FbxLODScheme_LODSchemeEnumMaskFlags get_SchemeMask()
		{
			return ((::UnLogickFactory::FbxLODScheme_LODSchemeEnumMaskFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_GET_SCHEMEMASK_OFFSET))(this);
		}

		::System::Void _GetRenderers(::UnityEngine::LODGroup* B59C7C18AFF4C0E9, ::UnLogickFactory::FbxExportCollection* EA4F97DD668BF1E6, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LODGroup*, ::UnLogickFactory::FbxExportCollection*, ::UnLogickFactory::FbxExportSettings*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME__GETRENDERERS_OFFSET))(this, B59C7C18AFF4C0E9, EA4F97DD668BF1E6, A2EE92131F221271);
		}

		::System::Boolean IsCulled(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXLODSCHEME_ISCULLED_OFFSET))(this, B139C40FA156547E);
		}
	};
}
