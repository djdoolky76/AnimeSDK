#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUSkinning/GPUAnimHeader.h"
#include "unitysdk/GPUSkinning/GPUAnimMeshEntry.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/GPUSkinning/BoneSampleM.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUSkinning { class GPUAnimSharedPose; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Transform; }

#define GPUSKINNING_GPUANIMDATA_APPENDQUANTIZED_OFFSET UNITYSDK_OFFSET(0x2110CF10)
#define GPUSKINNING_GPUANIMDATA_BAKEDSEGMENTOF_OFFSET UNITYSDK_OFFSET(0x2110CD30)
#define GPUSKINNING_GPUANIMDATA_BONEPATH_OFFSET UNITYSDK_OFFSET(0x21107380)
#define GPUSKINNING_GPUANIMDATA_BOUNDSFROMMINMAX_OFFSET UNITYSDK_OFFSET(0x2110EAA0)
#define GPUSKINNING_GPUANIMDATA_BUILDRESTCHAIN_OFFSET UNITYSDK_OFFSET(0x2110E650)
#define GPUSKINNING_GPUANIMDATA_BUILDSHAREDPOSE_OFFSET UNITYSDK_OFFSET(0x2110D2D0)
#define GPUSKINNING_GPUANIMDATA_COLLECTHIERARCHY_OFFSET UNITYSDK_OFFSET(0x2110CE70)
#define GPUSKINNING_GPUANIMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2110E8F0)
#define GPUSKINNING_GPUANIMDATA_GETBONEANCHORBUFFER_OFFSET UNITYSDK_OFFSET(0x211072B0)
#define GPUSKINNING_GPUANIMDATA_GETBONECONSTMBUFFER_OFFSET UNITYSDK_OFFSET(0x211072D0)
#define GPUSKINNING_GPUANIMDATA_GETBONECOUNT_OFFSET UNITYSDK_OFFSET(0x211072F0)
#define GPUSKINNING_GPUANIMDATA_GETCLIPBUFFER_OFFSET UNITYSDK_OFFSET(0x21107270)
#define GPUSKINNING_GPUANIMDATA_GETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x21107310)
#define GPUSKINNING_GPUANIMDATA_GET_CORECOUNT_OFFSET UNITYSDK_OFFSET(0x21107230)
#define GPUSKINNING_GPUANIMDATA_GET_FPS_OFFSET UNITYSDK_OFFSET(0x21107260)
#define GPUSKINNING_GPUANIMDATA_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x21107250)
#define GPUSKINNING_GPUANIMDATA_GET_MESHCOUNT_OFFSET UNITYSDK_OFFSET(0x21107240)
#define GPUSKINNING_GPUANIMDATA_LOADLEGACY_OFFSET UNITYSDK_OFFSET(0x21107C90)
#define GPUSKINNING_GPUANIMDATA_LOADV7_OFFSET UNITYSDK_OFFSET(0x2110ADD0)
#define GPUSKINNING_GPUANIMDATA_LOADV8_OFFSET UNITYSDK_OFFSET(0x21108590)
#define GPUSKINNING_GPUANIMDATA_LOAD_OFFSET UNITYSDK_OFFSET(0x21107760)
#define GPUSKINNING_GPUANIMDATA_MATRIXTOSAMPLE_OFFSET UNITYSDK_OFFSET(0x2110CC20)
#define GPUSKINNING_GPUANIMDATA_SAMPLETOMATRIX_OFFSET UNITYSDK_OFFSET(0x2110CB00)
#define GPUSKINNING_GPUANIMDATA_TRYREADHEADER_OFFSET UNITYSDK_OFFSET(0x211079E0)
#define GPUSKINNING_GPUANIMDATA_WRITEROWS_OFFSET UNITYSDK_OFFSET(0x2110E4C0)
#define GPUSKINNING_GPUANIMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x2110CA90)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimData_TypeDefinitionIndex = 18556;

	class GPUAnimData : public ::System::Object
	{
	public:
		::GPUSkinning::GPUAnimSharedPose* sharedPose; // 0x10
		::Il2CppArray<::UnityEngine::Bounds>* meshLocalBounds; // 0x18
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* boneConstMBuffers; // 0x20
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* clipDataBuffers; // 0x28
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* boneAnchorBuffers; // 0x30
		::Il2CppArray<::GPUSkinning::GPUAnimMeshEntry>* meshEntries; // 0x38
		::System::Boolean useNodeIndirection; // 0x40
		::GPUSkinning::GPUAnimHeader header; // 0x41
		::System::Byte _padding0[0x3];
		::System::Int32 m_SharedPoseKey; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_coreCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GET_CORECOUNT_OFFSET))(this);
		}

		::System::Int32 get_meshCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GET_MESHCOUNT_OFFSET))(this);
		}

		::System::Int32 get_frameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GET_FRAMECOUNT_OFFSET))(this);
		}

		::System::Single get_fps()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GET_FPS_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* GetClipBuffer(::System::Int32 meshIndex)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GETCLIPBUFFER_OFFSET))(this, meshIndex);
		}

		::UnityEngine::ComputeBuffer* GetBoneAnchorBuffer(::System::Int32 meshIndex)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GETBONEANCHORBUFFER_OFFSET))(this, meshIndex);
		}

		::UnityEngine::ComputeBuffer* GetBoneConstMBuffer(::System::Int32 meshIndex)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GETBONECONSTMBUFFER_OFFSET))(this, meshIndex);
		}

		::System::Int32 GetBoneCount(::System::Int32 meshIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GETBONECOUNT_OFFSET))(this, meshIndex);
		}

		::UnityEngine::Bounds GetLocalBounds(::System::Int32 meshIndex)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_GETLOCALBOUNDS_OFFSET))(this, meshIndex);
		}

		static ::System::String* BonePath(::UnityEngine::Transform* bone, ::UnityEngine::Transform* root)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_BONEPATH_OFFSET))(bone, root);
		}

		static ::GPUSkinning::GPUAnimData* Load(::Il2CppArray<::System::Byte>* bytes, ::UnityEngine::Transform* refRoot, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>* targetMeshBones, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* targetBindposes, ::System::Boolean allowMissingBones)
		{
			return ((::GPUSkinning::GPUAnimData*(*)(::Il2CppArray<::System::Byte>*, ::UnityEngine::Transform*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_LOAD_OFFSET))(bytes, refRoot, targetMeshBones, targetBindposes, allowMissingBones);
		}

		static ::System::Boolean TryReadHeader(::Il2CppArray<::System::Byte>* bytes, ::GPUSkinning::GPUAnimHeader& header)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::GPUSkinning::GPUAnimHeader&))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_TRYREADHEADER_OFFSET))(bytes, header);
		}

		static ::GPUSkinning::GPUAnimData* LoadLegacy(::Il2CppArray<::System::Byte>* bytes, ::GPUSkinning::GPUAnimHeader& header)
		{
			return ((::GPUSkinning::GPUAnimData*(*)(::Il2CppArray<::System::Byte>*, ::GPUSkinning::GPUAnimHeader&))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_LOADLEGACY_OFFSET))(bytes, header);
		}

		static ::GPUSkinning::GPUAnimData* LoadV7(::Il2CppArray<::System::Byte>* bytes, ::GPUSkinning::GPUAnimHeader& header, ::UnityEngine::Transform* refRoot, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>* targetMeshBones, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* targetBindposes, ::System::Boolean allowMissingBones)
		{
			return ((::GPUSkinning::GPUAnimData*(*)(::Il2CppArray<::System::Byte>*, ::GPUSkinning::GPUAnimHeader&, ::UnityEngine::Transform*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_LOADV7_OFFSET))(bytes, header, refRoot, targetMeshBones, targetBindposes, allowMissingBones);
		}

		static ::System::Int32 BakedSegmentOf(::Il2CppArray<::GPUSkinning::GPUAnimMeshEntry>* bakedEntries, ::System::Int32 meshCount, ::System::Int32 globalBoneIndex)
		{
			return ((::System::Int32(*)(::Il2CppArray<::GPUSkinning::GPUAnimMeshEntry>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_BAKEDSEGMENTOF_OFFSET))(bakedEntries, meshCount, globalBoneIndex);
		}

		static ::GPUSkinning::GPUAnimData* LoadV8(::Il2CppArray<::System::Byte>* bytes, ::GPUSkinning::GPUAnimHeader& header, ::UnityEngine::Transform* refRoot, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>* targetMeshBones, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* targetBindposes, ::System::Boolean allowMissingBones)
		{
			return ((::GPUSkinning::GPUAnimData*(*)(::Il2CppArray<::System::Byte>*, ::GPUSkinning::GPUAnimHeader&, ::UnityEngine::Transform*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_LOADV8_OFFSET))(bytes, header, refRoot, targetMeshBones, targetBindposes, allowMissingBones);
		}

		static ::System::Void CollectHierarchy(::UnityEngine::Transform* root, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* outList)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_COLLECTHIERARCHY_OFFSET))(root, outList);
		}

		static ::UnityEngine::Bounds BoundsFromMinMax(::UnityEngine::Vector3 min, ::UnityEngine::Vector3 max)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_BOUNDSFROMMINMAX_OFFSET))(min, max);
		}

		static ::System::Void AppendQuantized(::System::Text::StringBuilder* sb, ::System::Single v)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Single))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_APPENDQUANTIZED_OFFSET))(sb, v);
		}

		static ::System::Void WriteRows(::Il2CppArray<::UnityEngine::Vector4>* dst, ::System::Int32 boneIndex, ::UnityEngine::Matrix4x4 m)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_WRITEROWS_OFFSET))(dst, boneIndex, m);
		}

		static ::UnityEngine::Matrix4x4 BuildRestChain(::System::Int32 node, ::Il2CppArray<::System::Int32>* nodeDataIdx, ::Il2CppArray<::System::Int32>* parentIdx, ::Il2CppArray<::UnityEngine::Matrix4x4>* restLocal, ::System::Collections::Generic::List_1<::System::Int32>* scratch, ::System::Int32& anchorDataIdx)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_BUILDRESTCHAIN_OFFSET))(node, nodeDataIdx, parentIdx, restLocal, scratch, anchorDataIdx);
		}

		static ::GPUSkinning::GPUAnimSharedPose* BuildSharedPose(::Il2CppArray<::System::Byte>* bytes, ::System::Int32 maskOffset, ::System::Int32 trsOffset, ::System::Int32 trsSize, ::System::Int32 frameCount, ::System::Int32 dataBoneCount, ::System::Int32 nodeCount, ::Il2CppArray<::System::Boolean>* relevant, ::Il2CppArray<::System::Int32>* parentIdx, ::Il2CppArray<::System::Int32>* nodeDataIdx, ::Il2CppArray<::UnityEngine::Matrix4x4>* restLocal, ::Il2CppArray<::UnityEngine::Vector3>* restPos, ::Il2CppArray<::UnityEngine::Quaternion>* restRot, ::Il2CppArray<::UnityEngine::Vector3>* restScl)
		{
			return ((::GPUSkinning::GPUAnimSharedPose*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Quaternion>*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_BUILDSHAREDPOSE_OFFSET))(bytes, maskOffset, trsOffset, trsSize, frameCount, dataBoneCount, nodeCount, relevant, parentIdx, nodeDataIdx, restLocal, restPos, restRot, restScl);
		}

		static ::UnityEngine::Matrix4x4 SampleToMatrix(::GPUSkinning::BoneSampleM s)
		{
			return ((::UnityEngine::Matrix4x4(*)(::GPUSkinning::BoneSampleM))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_SAMPLETOMATRIX_OFFSET))(s);
		}

		static ::GPUSkinning::BoneSampleM MatrixToSample(::UnityEngine::Matrix4x4 mat)
		{
			return ((::GPUSkinning::BoneSampleM(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_MATRIXTOSAMPLE_OFFSET))(mat);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATA_DISPOSE_OFFSET))(this);
		}
	};
}
