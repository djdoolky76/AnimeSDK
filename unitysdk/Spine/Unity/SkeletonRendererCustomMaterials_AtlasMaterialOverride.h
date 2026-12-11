#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ATLASMATERIALOVERRIDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1454F890)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonRendererCustomMaterials_AtlasMaterialOverride_TypeDefinitionIndex = 58884;

	struct alignas(8) SkeletonRendererCustomMaterials_AtlasMaterialOverride
	{
		::System::Boolean overrideDisabled; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* originalMaterial; // 0x18
		::UnityEngine::Material* replacementMaterial; // 0x20

		/*
		::System::Boolean Equals(::Spine::Unity::SkeletonRendererCustomMaterials_AtlasMaterialOverride EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Unity::SkeletonRendererCustomMaterials_AtlasMaterialOverride))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ATLASMATERIALOVERRIDE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
