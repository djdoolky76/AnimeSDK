#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalDrawCallChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityIndexer; }
namespace UnityEngine::Rendering::Universal { class DecalProjector; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_CREATECHUNKINDEX_OFFSET UNITYSDK_OFFSET(0x14D837E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_CREATEDECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D83210)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_DESTROYDECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D814B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D83CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_GET_DECALPROJECTORMESH_OFFSET UNITYSDK_OFFSET(0x14D817B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_GET_ERRORMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D82140)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14D82F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATEALLDECALENTITIESDATA_OFFSET UNITYSDK_OFFSET(0x14D82FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATEDECALENTITYDATA_OFFSET UNITYSDK_OFFSET(0x14D81870)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14D82300)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D81D50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityManager_TypeDefinitionIndex = 47538;

	class DecalEntityManager : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_AddDecalSampler; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DecalCulledChunk*>* culledChunks; // 0x18
		::UnityEngine::Rendering::ProfilingSampler* m_SortChunks; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* m_CombinedChunkRemmap; // 0x28
		::UnityEngine::Rendering::Universal::DecalEntityIndexer* m_DecalEntityIndexer; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DecalEntityChunk*>* entityChunks; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* m_CombinedChunks; // 0x40
		::UnityEngine::Rendering::ProfilingSampler* m_ResizeChunks; // 0x48
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>* m_MaterialToChunkIndex; // 0x50
		::UnityEngine::Material* m_ErrorMaterial; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DecalCachedChunk*>* cachedChunks; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DecalDrawCallChunk*>* drawCallChunks; // 0x68
		::UnityEngine::Mesh* m_DecalProjectorMesh; // 0x70
		::System::Int32 chunkCount; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void DestroyDecalEntity(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_DESTROYDECALENTITY_OFFSET))(this, B811FA02A82B8680);
		}

		::UnityEngine::Mesh* get_decalProjectorMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_GET_DECALPROJECTORMESH_OFFSET))(this);
		}

		::System::Void UpdateDecalEntityData(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680, ::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATEDECALENTITYDATA_OFFSET))(this, B811FA02A82B8680, A386EFC92905A281);
		}

		::UnityEngine::Material* get_errorMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_GET_ERRORMATERIAL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATE_OFFSET))(this);
		}

		::System::Boolean IsValid(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_ISVALID_OFFSET))(this, B811FA02A82B8680);
		}

		::System::Void UpdateAllDecalEntitiesData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_UPDATEALLDECALENTITIESDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalEntity CreateDecalEntity(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::UnityEngine::Rendering::Universal::DecalEntity(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_CREATEDECALENTITY_OFFSET))(this, A386EFC92905A281);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Int32 CreateChunkIndex(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER_CREATECHUNKINDEX_OFFSET))(this, B81365029BF3C26C);
		}
	};
}
