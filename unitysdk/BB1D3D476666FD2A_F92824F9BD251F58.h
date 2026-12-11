#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int BB1D3D476666FD2A_F92824F9BD251F58_TypeDefinitionIndex = 25460;

struct alignas(8) BB1D3D476666FD2A_F92824F9BD251F58
{
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* BF13A1A710717AD3; // 0x10
	::System::Action_1<::miHoYo::HYG::VFXHandle>* B342E609C248A086; // 0x18
	::System::Boolean ABB1A8E11614B871; // 0x20
};
