#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/NapTransformData.h"
#include "unitysdk/MLNMJOGIGBM.h"

#define NPCCROWD_ANIMATION_FREFPOSE_GETGLOBALSPACETRANSFORM_OFFSET UNITYSDK_OFFSET(0x6499C0)
#define NPCCROWD_ANIMATION_FREFPOSE_GETGLOBALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64ABF0)
#define NPCCROWD_ANIMATION_FREFPOSE_GETLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64A100)
#define NPCCROWD_ANIMATION_FREFPOSE_GETMESHSPACETRANSFORM_OFFSET UNITYSDK_OFFSET(0x6493E0)
#define NPCCROWD_ANIMATION_FREFPOSE_GETMESHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64A2C0)
#define NPCCROWD_ANIMATION_FREFPOSE_GETPARENT_OFFSET UNITYSDK_OFFSET(0x649F50)
#define NPCCROWD_ANIMATION_FREFPOSE_GET_BONECOUNT_OFFSET UNITYSDK_OFFSET(0x6490B0)
#define NPCCROWD_ANIMATION_FREFPOSE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x649090)
#define NPCCROWD_ANIMATION_FREFPOSE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6490D0)
#define NPCCROWD_ANIMATION_FREFPOSE_ISVALIDBONE_OFFSET UNITYSDK_OFFSET(0x64A080)
#define NPCCROWD_ANIMATION_FREFPOSE_SETGLOBALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64CC10)
#define NPCCROWD_ANIMATION_FREFPOSE_SETLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64BAE0)
#define NPCCROWD_ANIMATION_FREFPOSE_SETMESHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x64BC30)
#define NPCCROWD_ANIMATION_FREFPOSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x649290)
#define NPCCROWD_ANIMATION_FREFPOSE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x6493A0)
#define NPCCROWD_ANIMATION_FREFPOSE__CTOR_OFFSET UNITYSDK_OFFSET(0x649210)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int FRefPose_TypeDefinitionIndex = 65986;

	struct alignas(8) FRefPose
	{
		::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Int32> _skeletonRef; // 0x10
		::System::Byte _padding0[0x10];
		::System::Span_1_9011FAD97750D224<::UnityEngine::NapTransformData> _poseRef; // 0x28
		::System::Byte _padding1[0x10];
		::UnityEngine::NapTransformData _mesh; // 0x40

		::System::Void _ctor(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Int32> skeletonRef, ::System::Span_1_9011FAD97750D224<::UnityEngine::NapTransformData> poseRef, ::UnityEngine::NapTransformData mesh)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Int32>, ::System::Span_1_9011FAD97750D224<::UnityEngine::NapTransformData>, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE__CTOR_OFFSET))(this, skeletonRef, poseRef, mesh);
		}

		::System::Void _ctor_1(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Int32> skeletonRef, ::PVOID posePointer, ::UnityEngine::NapTransformData mesh)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Int32>, ::PVOID, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE__CTOR_1_OFFSET))(this, skeletonRef, posePointer, mesh);
		}

		::System::Void _ctor_2(::System::Int32 boneCount, ::PVOID skeletonPointer, ::PVOID posePointer, ::UnityEngine::NapTransformData mesh)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::PVOID, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE__CTOR_2_OFFSET))(this, boneCount, skeletonPointer, posePointer, mesh);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GET_ISNULL_OFFSET))(this);
		}

		::System::Int32 get_BoneCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GET_BONECOUNT_OFFSET))(this);
		}

		::UnityEngine::NapTransformData& get_Item(::MLNMJOGIGBM index)
		{
			return ((::UnityEngine::NapTransformData&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GET_ITEM_OFFSET))(this, index);
		}

		::UnityEngine::NapTransformData GetMeshSpaceTransform(::UnityEngine::NapTransformData globalTransform)
		{
			return ((::UnityEngine::NapTransformData(*)(::PVOID, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETMESHSPACETRANSFORM_OFFSET))(this, globalTransform);
		}

		::UnityEngine::NapTransformData GetGlobalSpaceTransform(::UnityEngine::NapTransformData meshTransform)
		{
			return ((::UnityEngine::NapTransformData(*)(::PVOID, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETGLOBALSPACETRANSFORM_OFFSET))(this, meshTransform);
		}

		::MLNMJOGIGBM GetParent(::MLNMJOGIGBM bone)
		{
			return ((::MLNMJOGIGBM(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETPARENT_OFFSET))(this, bone);
		}

		::System::Boolean IsValidBone(::MLNMJOGIGBM bone)
		{
			return ((::System::Boolean(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_ISVALIDBONE_OFFSET))(this, bone);
		}

		::UnityEngine::NapTransformData GetLocalTransform(::MLNMJOGIGBM bone)
		{
			return ((::UnityEngine::NapTransformData(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETLOCALTRANSFORM_OFFSET))(this, bone);
		}

		::UnityEngine::NapTransformData GetMeshTransform(::MLNMJOGIGBM bone)
		{
			return ((::UnityEngine::NapTransformData(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETMESHTRANSFORM_OFFSET))(this, bone);
		}

		::UnityEngine::NapTransformData GetGlobalTransform(::MLNMJOGIGBM bone)
		{
			return ((::UnityEngine::NapTransformData(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_GETGLOBALTRANSFORM_OFFSET))(this, bone);
		}

		::System::Void SetLocalTransform(::MLNMJOGIGBM bone, ::UnityEngine::NapTransformData value)
		{
			return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_SETLOCALTRANSFORM_OFFSET))(this, bone, value);
		}

		::System::Void SetMeshTransform(::MLNMJOGIGBM bone, ::UnityEngine::NapTransformData value)
		{
			return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_SETMESHTRANSFORM_OFFSET))(this, bone, value);
		}

		::System::Void SetGlobalTransform(::MLNMJOGIGBM bone, ::UnityEngine::NapTransformData value)
		{
			return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::UnityEngine::NapTransformData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_FREFPOSE_SETGLOBALTRANSFORM_OFFSET))(this, bone, value);
		}
	};
}
