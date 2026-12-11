#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXMATERIALCALLBACK_OFFSET UNITYSDK_OFFSET(0x9EA1930)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXMESHCALLBACK_OFFSET UNITYSDK_OFFSET(0x9EA1A70)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXNODECALLBACK_OFFSET UNITYSDK_OFFSET(0x9EA22A0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXSKINNEDMESHCALLBACK_OFFSET UNITYSDK_OFFSET(0x9EA2160)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXTERRAINCALLBACK_OFFSET UNITYSDK_OFFSET(0x9EA1C60)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_START_OFFSET UNITYSDK_OFFSET(0x9EA1E00)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA1C00)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxCustomPropertyExporterExample_TypeDefinitionIndex = 23253;

	class FbxCustomPropertyExporterExample : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* editorFilename; // 0x20
		::System::String* runtimeFilename; // 0x28
		::System::Int32 logLevel; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE__CTOR_OFFSET))(this);
		}

		static ::System::Void OnFbxMaterialCallback(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::System::IntPtr B3345BDB15C3CD92, ::Il2CppArray<::System::IntPtr>* A2E0D1B6F4E2B392)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXMATERIALCALLBACK_OFFSET))(FC109E6EB61D841E, A1CD9E1E1A17A13C, B3345BDB15C3CD92, A2E0D1B6F4E2B392);
		}

		static ::System::Void OnFbxMeshCallback(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::MeshRenderer* A474ACA5AF45A7DF, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::MeshRenderer*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXMESHCALLBACK_OFFSET))(FC109E6EB61D841E, A1CD9E1E1A17A13C, A474ACA5AF45A7DF, BFF965BE36B9A692);
		}

		static ::System::Void OnFbxTerrainCallback(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::Terrain*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXTERRAINCALLBACK_OFFSET))(FC109E6EB61D841E, A1CD9E1E1A17A13C, EF1D7ED760D3BD7A, BFF965BE36B9A692);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_START_OFFSET))(this);
		}

		static ::System::Void OnFbxSkinnedMeshCallback(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::SkinnedMeshRenderer* A8AAB3C14E10DA53, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::SkinnedMeshRenderer*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXSKINNEDMESHCALLBACK_OFFSET))(FC109E6EB61D841E, A1CD9E1E1A17A13C, A8AAB3C14E10DA53, BFF965BE36B9A692);
		}

		static ::System::Void OnFbxNodeCallback(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTYEXPORTEREXAMPLE_ONFBXNODECALLBACK_OFFSET))(FC109E6EB61D841E, A1CD9E1E1A17A13C);
		}
	};
}
