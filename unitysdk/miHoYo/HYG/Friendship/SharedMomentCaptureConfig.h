#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/SharedMomentCaptureMode.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_CAPTUREMODE_OFFSET UNITYSDK_OFFSET(0xB632A40)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_DELAYRANGEINSECONDS_OFFSET UNITYSDK_OFFSET(0xB632A30)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB632A20)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB632910)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB632900)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentCaptureConfig_TypeDefinitionIndex = 8278;

	class SharedMomentCaptureConfig : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::Friendship::SharedMomentCaptureMode _captureMode; // 0x14
		::miHoYo::HYG::RangeFloat _delayRangeInSeconds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_ID_OFFSET))(this);
		}

		::miHoYo::HYG::RangeFloat get_DelayRangeInSeconds()
		{
			return ((::miHoYo::HYG::RangeFloat(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_DELAYRANGEINSECONDS_OFFSET))(this);
		}

		::miHoYo::HYG::Friendship::SharedMomentCaptureMode get_CaptureMode()
		{
			return ((::miHoYo::HYG::Friendship::SharedMomentCaptureMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCAPTURECONFIG_GET_CAPTUREMODE_OFFSET))(this);
		}
	};
}
