#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/FurnitureSphericalCameraConfig.h"

#define E54C30586280FFC7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB7A5130)
#define E54C30586280FFC7__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A5120)

inline static constexpr unsigned int E54C30586280FFC7_TypeDefinitionIndex = 8778;

class E54C30586280FFC7
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E54C30586280FFC7__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::HYGCamera::FurnitureSphericalCameraConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::HYGCamera::FurnitureSphericalCameraConfig&))((::PBYTE)hIl2Cpp + E54C30586280FFC7_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
