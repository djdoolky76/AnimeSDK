#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FrameSequenceAnimationManager; }
namespace miHoYo::HYG { class FrameSequenceAnimationManager_ChannelInfo; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E_AC0F4D8F75F58DE2_OFFSET UNITYSDK_OFFSET(0xC0273F0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E_BD2D03742023A634_OFFSET UNITYSDK_OFFSET(0xC0273D0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E__CTOR_OFFSET UNITYSDK_OFFSET(0xC026880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_AC22D6496E5D119E_TypeDefinitionIndex = 11327;

	class FrameSequenceAnimationManager_AC22D6496E5D119E : public ::System::Object
	{
	public:
		::miHoYo::HYG::FrameSequenceAnimationManager* BC616BB28EA26010; // 0x10
		::System::UInt32 F9028A91FB2452D1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E__CTOR_OFFSET))(this);
		}

		::System::Boolean BD2D03742023A634(::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E_BD2D03742023A634_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void AC0F4D8F75F58DE2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AC22D6496E5D119E_AC0F4D8F75F58DE2_OFFSET))(this);
		}
	};
}
