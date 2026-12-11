#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"

#define BA146CC7901C5E52_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9FE7310)
#define BA146CC7901C5E52__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE73D0)

inline static constexpr unsigned int BA146CC7901C5E52_TypeDefinitionIndex = 23611;

class BA146CC7901C5E52
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA146CC7901C5E52__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::HYGCamera::SphericalCameraConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::HYGCamera::SphericalCameraConfig&))((::PBYTE)hIl2Cpp + BA146CC7901C5E52_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
