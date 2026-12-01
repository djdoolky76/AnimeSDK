#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NPCCrowd::Animation { class AnimationControllerData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x141126A0)
#define NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x141126B0)
#define NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_WRITE_OFFSET UNITYSDK_OFFSET(0x14112840)
#define NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14112960)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationControllerData_FOFFBFAGOGP_TypeDefinitionIndex = 75421;

	class AnimationControllerData_FOFFBFAGOGP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NPCCrowd::Animation::AnimationControllerData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Animation::AnimationControllerData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NPCCrowd::Animation::AnimationControllerData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationControllerData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONCONTROLLERDATA_FOFFBFAGOGP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
