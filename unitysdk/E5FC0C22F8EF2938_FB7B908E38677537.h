#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }

inline static constexpr unsigned int E5FC0C22F8EF2938_FB7B908E38677537_TypeDefinitionIndex = 14297;

struct alignas(8) E5FC0C22F8EF2938_FB7B908E38677537
{
	::System::UInt32 F91819856C862CCF; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* E72BDBB74FF9E4A2; // 0x18
	::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* F060E33C3417F783; // 0x20
};
