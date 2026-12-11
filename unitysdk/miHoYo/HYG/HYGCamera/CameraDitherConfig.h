#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class CameraDitherSingleConfig; }

#define MIHOYO_HYG_HYGCAMERA_CAMERADITHERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC706800)
#define MIHOYO_HYG_HYGCAMERA_CAMERADITHERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC706930)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraDitherConfig_TypeDefinitionIndex = 13921;

	class CameraDitherConfig : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::CameraDitherSingleConfig*>* configs; // 0x18
		::System::Boolean isSeperateDither; // 0x20
		::System::Boolean isSperateTrigger; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERADITHERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERADITHERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
