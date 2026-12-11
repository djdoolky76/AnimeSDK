#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Cloth; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXEXPORTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBB90900)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxExportCollection_TypeDefinitionIndex = 10145;

	class FbxExportCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* SkinnedMeshes; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Cloth*>* Cloths; // 0x18
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::IntPtr>* FbxNodes; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* Meshes; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Light*>* Lights; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Camera*>* Cameras; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Terrain*>* Terrains; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTCOLLECTION__CTOR_OFFSET))(this);
		}
	};
}
