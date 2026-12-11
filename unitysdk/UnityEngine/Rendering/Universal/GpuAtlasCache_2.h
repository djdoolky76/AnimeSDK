#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BatchUploadRecord.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GpuUploadData_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering::Universal { template <typename T1, typename T2> class BatchProcessSlotCache_2; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GpuAtlasCache_2_TypeDefinitionIndex = 18148;

	template <typename T1, typename T2>
	class GpuAtlasCache_2 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ShaderID_BatchedUploadRectsBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GpuAtlasCache_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_ShaderID_BatchedUploadTexIDBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GpuAtlasCache_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::UnityEngine::RenderTexture* _AtlasTexture_k__BackingField; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* StagingTextures; // 0x0
		::System::Int32 _maxUpdateAndAddsPerFrame; // 0x0
		::System::Int32 _slotWidth; // 0x0
		::System::Int32 _slotHeight; // 0x0
		::System::Int32 SlotsPerRow; // 0x0
		::UnityEngine::Rendering::Universal::BatchProcessSlotCache_2<T1, ::UnityEngine::Rendering::Universal::GpuUploadData_1<T2>>* _cpuCache; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* _batchedUploadMaterials; // 0x0
		::System::Int32 _batchUploadShaderPassId; // 0x0
		::UnityEngine::Mesh* _quadMesh; // 0x0
		::System::Collections::Generic::List_1<::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4>>* _batchedUploadRectArrays; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::GraphicsBuffer*>* _batchedUploadRectGfxBufs; // 0x0
		::System::Collections::Generic::List_1<::Unity::Collections::NativeArray_1<::System::Single>>* _batchedUploadTexIDArrays; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::GraphicsBuffer*>* _batchedUploadTexIDGfxBufs; // 0x0
		::Unity::Collections::NativeList_1<::UnityEngine::Rendering::Universal::BatchUploadRecord> RemovedItems; // 0x0
		::Unity::Collections::NativeList_1<::UnityEngine::Rendering::Universal::BatchUploadRecord> AddedItems; // 0x0
		::System::Int32 _stagingTextureIndex; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _cacheRemoveResults; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _cacheUpdateResults; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _cacheAddResults; // 0x0
	};
}
