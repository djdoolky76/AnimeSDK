#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FrameSequenceAnimationManager_ChannelInfo; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_B331CB871184C9D3_B3D5C5470E565022_OFFSET UNITYSDK_OFFSET(0xC027370)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_B331CB871184C9D3__CTOR_OFFSET UNITYSDK_OFFSET(0xC026D00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_B331CB871184C9D3_TypeDefinitionIndex = 11324;

	class FrameSequenceAnimationManager_B331CB871184C9D3 : public ::System::Object
	{
	public:
		::System::UInt32 F9028A91FB2452D1; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_B331CB871184C9D3__CTOR_OFFSET))(this);
		}

		::System::Boolean B3D5C5470E565022(::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_B331CB871184C9D3_B3D5C5470E565022_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
