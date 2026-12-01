#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine::Unity { class SkeletonAnimation; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIRIGIDBODY_PLAYANIMATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5ED610)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbody_PlayAnimationInfo_TypeDefinitionIndex = 74100;

	class UIRigidbody_PlayAnimationInfo : public ::System::Object
	{
	public:
		::System::Boolean IsOnce; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Animation* Target; // 0x18
		::Spine::Unity::SkeletonAnimation* SkeletalTarget; // 0x20
		::System::String* SkeletalAnimationName; // 0x28
		::System::String* SkeletalIdleName; // 0x30
		::System::String* ClipName; // 0x38
		::System::String* ResetClipName; // 0x40
		::System::String* StartMusic; // 0x48
		::System::String* EndMusic; // 0x50
		::System::String* UIDisableMusic; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_PLAYANIMATIONINFO__CTOR_OFFSET))(this);
		}
	};
}
