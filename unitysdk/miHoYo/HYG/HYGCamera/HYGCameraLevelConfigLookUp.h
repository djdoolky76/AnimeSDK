#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraLevelConfig; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIGLOOKUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8713E40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIGLOOKUP__CTOR_OFFSET UNITYSDK_OFFSET(0x8713F50)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLevelConfigLookUp_TypeDefinitionIndex = 19120;

	class HYGCameraLevelConfigLookUp : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraLevelConfig* defaultConfig; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::HYGCamera::HYGCameraLevelConfig*>* levelConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIGLOOKUP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIGLOOKUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
