#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraSelfie_CameraPositionBaker.h"

#define B3845C81222F405F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC6DB110)
#define B3845C81222F405F__CTOR_OFFSET UNITYSDK_OFFSET(0xC6DB180)

inline static constexpr unsigned int B3845C81222F405F_TypeDefinitionIndex = 13861;

class B3845C81222F405F
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3845C81222F405F__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::HYGCamera::HYGCameraSelfie_CameraPositionBaker& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::HYGCamera::HYGCameraSelfie_CameraPositionBaker&))((::PBYTE)hIl2Cpp + B3845C81222F405F_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
