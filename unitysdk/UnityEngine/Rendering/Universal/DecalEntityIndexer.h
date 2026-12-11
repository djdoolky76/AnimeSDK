#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntity.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntityIndexer_DecalEntityItem.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D4DB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_CREATEDECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D4DA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_DESTROYDECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D4D920)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_GETITEM_OFFSET UNITYSDK_OFFSET(0x14D4DCB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14D4D8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_REMAPCHUNKINDICES_OFFSET UNITYSDK_OFFSET(0x14D4DBE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_UPDATEINDEX_OFFSET UNITYSDK_OFFSET(0x14D4DA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4D990)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityIndexer_TypeDefinitionIndex = 47351;

	class DecalEntityIndexer : public ::System::Object
	{
	public:
		::System::Collections::Generic::Queue_1<::System::Int32>* m_FreeIndices; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* m_Entities; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_ISVALID_OFFSET))(this, B811FA02A82B8680);
		}

		::System::Void DestroyDecalEntity(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_DESTROYDECALENTITY_OFFSET))(this, B811FA02A82B8680);
		}

		::System::Void UpdateIndex(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680, ::System::Int32 A1E9B351E47B2F6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_UPDATEINDEX_OFFSET))(this, B811FA02A82B8680, A1E9B351E47B2F6E);
		}

		::UnityEngine::Rendering::Universal::DecalEntity CreateDecalEntity(::System::Int32 EDFAB8E98FC049F4, ::System::Int32 BDA70E6BE2B2CE59)
		{
			return ((::UnityEngine::Rendering::Universal::DecalEntity(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_CREATEDECALENTITY_OFFSET))(this, EDFAB8E98FC049F4, BDA70E6BE2B2CE59);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_CLEAR_OFFSET))(this);
		}

		::System::Void RemapChunkIndices(::System::Collections::Generic::List_1<::System::Int32>* E619F63ED40F86CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_REMAPCHUNKINDICES_OFFSET))(this, E619F63ED40F86CB);
		}

		::UnityEngine::Rendering::Universal::DecalEntityIndexer_DecalEntityItem GetItem(::UnityEngine::Rendering::Universal::DecalEntity B811FA02A82B8680)
		{
			return ((::UnityEngine::Rendering::Universal::DecalEntityIndexer_DecalEntityItem(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYINDEXER_GETITEM_OFFSET))(this, B811FA02A82B8680);
		}
	};
}
