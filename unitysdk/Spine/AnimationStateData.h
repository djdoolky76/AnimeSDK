#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Animation; }
namespace Spine { class SkeletonData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define SPINE_ANIMATIONSTATEDATA_GETMIX_OFFSET UNITYSDK_OFFSET(0x144D0740)
#define SPINE_ANIMATIONSTATEDATA_GET_DEFAULTMIX_OFFSET UNITYSDK_OFFSET(0x144D6040)
#define SPINE_ANIMATIONSTATEDATA_SETMIX_1_OFFSET UNITYSDK_OFFSET(0x144D5F10)
#define SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET UNITYSDK_OFFSET(0x144D5C00)
#define SPINE_ANIMATIONSTATEDATA_SET_DEFAULTMIX_OFFSET UNITYSDK_OFFSET(0x144D6030)
#define SPINE_ANIMATIONSTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144D5AE0)

namespace Spine
{
	inline static constexpr unsigned int AnimationStateData_TypeDefinitionIndex = 58570;

	class AnimationStateData : public ::System::Object
	{
	public:
		::Spine::SkeletonData* skeletonData; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* animationToMixTime; // 0x18
		::System::Single defaultMix; // 0x20

		::System::Void _ctor(::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA__CTOR_OFFSET))(this, F88ACB2C0FB2B52A);
		}

		::System::Single GetMix(::Spine::Animation* F4191CE07968336A, ::Spine::Animation* F057CEE851D2D769)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::Animation*, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_GETMIX_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void SetMix(::System::String* B202044E451E4B00, ::System::String* AC85760A2DDC1FE2, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET))(this, B202044E451E4B00, AC85760A2DDC1FE2, AFD5C6E23FE127FA);
		}

		::System::Void SetMix_1(::Spine::Animation* F4191CE07968336A, ::Spine::Animation* F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*, ::Spine::Animation*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_SETMIX_1_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA);
		}

		::System::Void set_DefaultMix(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_SET_DEFAULTMIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_DefaultMix()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_GET_DEFAULTMIX_OFFSET))(this);
		}
	};
}
