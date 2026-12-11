#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AtlasRegion; }
namespace Spine { class BoundingBoxAttachment; }
namespace Spine { class ClippingAttachment; }
namespace Spine { class MeshAttachment; }
namespace Spine { class PathAttachment; }
namespace Spine { class PointAttachment; }
namespace Spine { class RegionAttachment; }
namespace Spine { class Sequence; }
namespace Spine { class Skin; }
namespace System { class String; }

#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_GET_EMPTYREGION_OFFSET UNITYSDK_OFFSET(0x14535BA0)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535E90)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535F70)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535D50)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535E00)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535F20)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14535B00)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14521110)

namespace Spine::Unity
{
	inline static constexpr unsigned int RegionlessAttachmentLoader_TypeDefinitionIndex = 58830;

	class RegionlessAttachmentLoader : public ::System::Object
	{
	public:
		static ::Spine::AtlasRegion** StaticGet_emptyRegion()
		{
			return (::Spine::AtlasRegion**)Il2CppClass::FromTypeDefinitionIndex(RegionlessAttachmentLoader_TypeDefinitionIndex)->GetStaticField(0x2D020, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER__CTOR_OFFSET))(this);
		}

		::Spine::RegionAttachment* NewRegionAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2, ::System::String* F3750C4E81B54C2E, ::Spine::Sequence* A4FF82E8EFEACC43)
		{
			return ((::Spine::RegionAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2, F3750C4E81B54C2E, A4FF82E8EFEACC43);
		}

		::Spine::MeshAttachment* NewMeshAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2, ::System::String* F3750C4E81B54C2E, ::Spine::Sequence* A4FF82E8EFEACC43)
		{
			return ((::Spine::MeshAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2, F3750C4E81B54C2E, A4FF82E8EFEACC43);
		}

		::Spine::PathAttachment* NewPathAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::PathAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::BoundingBoxAttachment* NewBoundingBoxAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::BoundingBoxAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::PointAttachment* NewPointAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::PointAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::ClippingAttachment* NewClippingAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::ClippingAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		static ::Spine::AtlasRegion* get_EmptyRegion()
		{
			return ((::Spine::AtlasRegion*(*)())((::PBYTE)hIl2Cpp + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_GET_EMPTYREGION_OFFSET))();
		}
	};
}
