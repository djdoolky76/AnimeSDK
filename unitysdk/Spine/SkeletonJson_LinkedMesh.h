#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class MeshAttachment; }
namespace System { class String; }

#define SPINE_SKELETONJSON_LINKEDMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x14502460)

namespace Spine
{
	inline static constexpr unsigned int SkeletonJson_LinkedMesh_TypeDefinitionIndex = 58623;

	class SkeletonJson_LinkedMesh : public ::System::Object
	{
	public:
		::System::String* skin; // 0x10
		::Spine::MeshAttachment* mesh; // 0x18
		::System::String* parent; // 0x20
		::System::Int32 slotIndex; // 0x28
		::System::Boolean inheritTimelines; // 0x2C

		::System::Void _ctor(::Spine::MeshAttachment* F4EB4AC59F63464E, ::System::String* E442FB8BC4B676FD, ::System::Int32 ECA37EE6E340211F, ::System::String* EF161BAA3C9EB0E2, ::System::Boolean B4D37AD01F4961B8)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::MeshAttachment*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_LINKEDMESH__CTOR_OFFSET))(this, F4EB4AC59F63464E, E442FB8BC4B676FD, ECA37EE6E340211F, EF161BAA3C9EB0E2, B4D37AD01F4961B8);
		}
	};
}
