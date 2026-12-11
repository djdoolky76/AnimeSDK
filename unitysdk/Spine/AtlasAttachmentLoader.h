#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Atlas; }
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

#define SPINE_ATLASATTACHMENTLOADER_FINDREGION_OFFSET UNITYSDK_OFFSET(0x144DB580)
#define SPINE_ATLASATTACHMENTLOADER_LOADSEQUENCE_OFFSET UNITYSDK_OFFSET(0x144DB200)
#define SPINE_ATLASATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DAE60)
#define SPINE_ATLASATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DAF80)
#define SPINE_ATLASATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DB870)
#define SPINE_ATLASATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DBA20)
#define SPINE_ATLASATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DB6C0)
#define SPINE_ATLASATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144DB010)
#define SPINE_ATLASATTACHMENTLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x144DAEF0)

namespace Spine
{
	inline static constexpr unsigned int AtlasAttachmentLoader_TypeDefinitionIndex = 58575;

	class AtlasAttachmentLoader : public ::System::Object
	{
	public:
		::Il2CppArray<::Spine::Atlas*>* atlasArray; // 0x10

		::System::Void _ctor(::Il2CppArray<::Spine::Atlas*>* EEA74736408FD6FF)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Spine::Atlas*>*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER__CTOR_OFFSET))(this, EEA74736408FD6FF);
		}

		::Spine::BoundingBoxAttachment* NewBoundingBoxAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::BoundingBoxAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::ClippingAttachment* NewClippingAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::ClippingAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::RegionAttachment* NewRegionAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2, ::System::String* F3750C4E81B54C2E, ::Spine::Sequence* A4FF82E8EFEACC43)
		{
			return ((::Spine::RegionAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2, F3750C4E81B54C2E, A4FF82E8EFEACC43);
		}

		::System::Void LoadSequence(::System::String* E72BDBB74FF9E4A2, ::System::String* A33F67AB85D011BF, ::Spine::Sequence* A4FF82E8EFEACC43)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Spine::Sequence*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_LOADSEQUENCE_OFFSET))(this, E72BDBB74FF9E4A2, A33F67AB85D011BF, A4FF82E8EFEACC43);
		}

		::Spine::PointAttachment* NewPointAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::PointAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}

		::Spine::AtlasRegion* FindRegion(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::AtlasRegion*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_FINDREGION_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Spine::MeshAttachment* NewMeshAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2, ::System::String* F3750C4E81B54C2E, ::Spine::Sequence* A4FF82E8EFEACC43)
		{
			return ((::Spine::MeshAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2, F3750C4E81B54C2E, A4FF82E8EFEACC43);
		}

		::Spine::PathAttachment* NewPathAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::PathAttachment*(*)(::PVOID, ::Spine::Skin*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLASATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, E72BDBB74FF9E4A2);
		}
	};
}
