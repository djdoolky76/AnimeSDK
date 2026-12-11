#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FrameSequenceAnimationManager_ChannelInfo; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_F322B0988E255D8D_F3091DD3ED858539_OFFSET UNITYSDK_OFFSET(0xC027390)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_F322B0988E255D8D__CTOR_OFFSET UNITYSDK_OFFSET(0xC0271E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_F322B0988E255D8D_TypeDefinitionIndex = 11325;

	class FrameSequenceAnimationManager_F322B0988E255D8D : public ::System::Object
	{
	public:
		::System::UInt32 F9028A91FB2452D1; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_F322B0988E255D8D__CTOR_OFFSET))(this);
		}

		::System::Boolean F3091DD3ED858539(::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_F322B0988E255D8D_F3091DD3ED858539_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
