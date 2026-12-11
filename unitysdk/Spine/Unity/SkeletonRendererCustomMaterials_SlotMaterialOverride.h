#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SLOTMATERIALOVERRIDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1454F760)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonRendererCustomMaterials_SlotMaterialOverride_TypeDefinitionIndex = 58883;

	struct alignas(8) SkeletonRendererCustomMaterials_SlotMaterialOverride
	{
		::System::Boolean overrideDisabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* slotName; // 0x18
		::UnityEngine::Material* material; // 0x20

		/*
		::System::Boolean Equals(::Spine::Unity::SkeletonRendererCustomMaterials_SlotMaterialOverride EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Unity::SkeletonRendererCustomMaterials_SlotMaterialOverride))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SLOTMATERIALOVERRIDE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
