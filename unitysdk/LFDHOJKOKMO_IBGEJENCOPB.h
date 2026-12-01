#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Config { class SlideRopeCameraLockConfig; }
namespace System { class String; }

#define LFDHOJKOKMO_IBGEJENCOPB__CTOR_OFFSET UNITYSDK_OFFSET(0x76F7F0)

inline static constexpr unsigned int LFDHOJKOKMO_IBGEJENCOPB_TypeDefinitionIndex = 44102;

struct alignas(8) LFDHOJKOKMO_IBGEJENCOPB
{
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x18
	::System::String* EPIOGKHEHCG; // 0x20
	::System::Boolean ABNBPIODLOM; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single EPGEFHHFGDN; // 0x2C
	::System::Single GMJILPLGPNI; // 0x30

	::System::Void _ctor(::MoleMole::Config::SlideRopeCameraLockConfig* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraLockConfig*))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_IBGEJENCOPB__CTOR_OFFSET))(this, GOPGFMPGLAA);
	}
};
