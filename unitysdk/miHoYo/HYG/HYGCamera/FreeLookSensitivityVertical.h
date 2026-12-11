#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITYVERTICAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88C5A20)
#define MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITYVERTICAL__CTOR_OFFSET UNITYSDK_OFFSET(0x88C5A10)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int FreeLookSensitivityVertical_TypeDefinitionIndex = 19573;

	class FreeLookSensitivityVertical : public ::System::Object
	{
	public:
		::System::Single mouseYSensitivity; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITYVERTICAL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITYVERTICAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
