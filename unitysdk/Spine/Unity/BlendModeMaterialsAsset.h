#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SkeletonDataModifierAsset.h"

namespace Spine { class SkeletonData; }
namespace UnityEngine { class Material; }

#define SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLYMATERIALS_OFFSET UNITYSDK_OFFSET(0x145340E0)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLY_OFFSET UNITYSDK_OFFSET(0x14534B10)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14534AA0)

namespace Spine::Unity
{
	inline static constexpr unsigned int BlendModeMaterialsAsset_TypeDefinitionIndex = 58825;

	class BlendModeMaterialsAsset : public ::Spine::Unity::SkeletonDataModifierAsset
	{
	public:
		::UnityEngine::Material* multiplyMaterialTemplate; // 0x18
		::UnityEngine::Material* screenMaterialTemplate; // 0x20
		::UnityEngine::Material* additiveMaterialTemplate; // 0x28
		::System::Boolean applyAdditiveMaterial; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALSASSET__CTOR_OFFSET))(this);
		}

		static ::System::Void ApplyMaterials(::Spine::SkeletonData* F88ACB2C0FB2B52A, ::UnityEngine::Material* AC639D38A8FD0916, ::UnityEngine::Material* F7814F99C3A20934, ::UnityEngine::Material* FBAB404C169E6741, ::System::Boolean A2FA25F887B66A45)
		{
			return ((::System::Void(*)(::Spine::SkeletonData*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLYMATERIALS_OFFSET))(F88ACB2C0FB2B52A, AC639D38A8FD0916, F7814F99C3A20934, FBAB404C169E6741, A2FA25F887B66A45);
		}

		::System::Void Apply(::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLY_OFFSET))(this, F88ACB2C0FB2B52A);
		}
	};
}
