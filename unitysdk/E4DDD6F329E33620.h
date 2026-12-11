#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/AvatarSphericalCameraConfig.h"

#define E4DDD6F329E33620_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8B5C840)
#define E4DDD6F329E33620__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5C890)

inline static constexpr unsigned int E4DDD6F329E33620_TypeDefinitionIndex = 20558;

class E4DDD6F329E33620
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4DDD6F329E33620__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::HYGCamera::AvatarSphericalCameraConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::HYGCamera::AvatarSphericalCameraConfig&))((::PBYTE)hIl2Cpp + E4DDD6F329E33620_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
