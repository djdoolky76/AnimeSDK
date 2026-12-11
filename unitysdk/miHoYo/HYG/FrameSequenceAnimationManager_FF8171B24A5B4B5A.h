#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FrameSequenceAnimationManager_ChannelInfo; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_FF8171B24A5B4B5A_AFD550F9224CACA1_OFFSET UNITYSDK_OFFSET(0xC0273B0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_FF8171B24A5B4B5A__CTOR_OFFSET UNITYSDK_OFFSET(0xC027360)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_FF8171B24A5B4B5A_TypeDefinitionIndex = 11326;

	class FrameSequenceAnimationManager_FF8171B24A5B4B5A : public ::System::Object
	{
	public:
		::System::UInt32 F9028A91FB2452D1; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_FF8171B24A5B4B5A__CTOR_OFFSET))(this);
		}

		::System::Boolean AFD550F9224CACA1(::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_FF8171B24A5B4B5A_AFD550F9224CACA1_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
