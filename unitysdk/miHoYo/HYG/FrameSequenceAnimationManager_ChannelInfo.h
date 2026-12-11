#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_CHANNELINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC0271F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_ChannelInfo_TypeDefinitionIndex = 11323;

	class FrameSequenceAnimationManager_ChannelInfo : public ::System::Object
	{
	public:
		::System::UInt32 channelId; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture2D* sequenceTexture; // 0x18
		::System::Int32 columns; // 0x20
		::System::Int32 rows; // 0x24
		::System::Int32 loopStartFrame; // 0x28
		::System::Int32 loopEndFrame; // 0x2C
		::System::Int32 endFrame; // 0x30
		::System::Single frameRate; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_CHANNELINFO__CTOR_OFFSET))(this);
		}
	};
}
