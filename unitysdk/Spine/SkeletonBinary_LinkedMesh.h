#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class MeshAttachment; }
namespace System { class String; }

#define SPINE_SKELETONBINARY_LINKEDMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x14513AE0)

namespace Spine
{
	inline static constexpr unsigned int SkeletonBinary_LinkedMesh_TypeDefinitionIndex = 58648;

	class SkeletonBinary_LinkedMesh : public ::System::Object
	{
	public:
		::Spine::MeshAttachment* mesh; // 0x10
		::System::String* parent; // 0x18
		::System::Boolean inheritTimelines; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 slotIndex; // 0x24
		::System::Int32 skinIndex; // 0x28

		::System::Void _ctor(::Spine::MeshAttachment* F4EB4AC59F63464E, ::System::Int32 F16C2F8DED19AA52, ::System::Int32 ECA37EE6E340211F, ::System::String* EF161BAA3C9EB0E2, ::System::Boolean B4D37AD01F4961B8)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::MeshAttachment*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_LINKEDMESH__CTOR_OFFSET))(this, F4EB4AC59F63464E, F16C2F8DED19AA52, ECA37EE6E340211F, EF161BAA3C9EB0E2, B4D37AD01F4961B8);
		}
	};
}
