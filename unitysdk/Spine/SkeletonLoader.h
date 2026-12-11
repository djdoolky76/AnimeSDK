#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AttachmentLoader; }

#define SPINE_SKELETONLOADER_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x14506C30)
#define SPINE_SKELETONLOADER_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x14506B90)
#define SPINE_SKELETONLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14501D80)

namespace Spine
{
	inline static constexpr unsigned int SkeletonLoader_TypeDefinitionIndex = 58632;

	class SkeletonLoader : public ::System::Object
	{
	public:
		::Spine::AttachmentLoader* attachmentLoader; // 0x10
		::System::Single scale; // 0x18

		::System::Void _ctor(::Spine::AttachmentLoader* A313C7CFE286D2E8)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AttachmentLoader*))((::PBYTE)hIl2Cpp + SPINE_SKELETONLOADER__CTOR_OFFSET))(this, A313C7CFE286D2E8);
		}

		::System::Void set_Scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONLOADER_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONLOADER_GET_SCALE_OFFSET))(this);
		}
	};
}
