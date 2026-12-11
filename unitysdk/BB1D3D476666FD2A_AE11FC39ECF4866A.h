#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"

namespace System { template <typename T1, typename T2> class Action_2; }

inline static constexpr unsigned int BB1D3D476666FD2A_AE11FC39ECF4866A_TypeDefinitionIndex = 25459;

struct alignas(8) BB1D3D476666FD2A_AE11FC39ECF4866A
{
	::System::UInt32 A2DB238126E42D57; // 0x10
	::System::Byte _padding0[0x4];
	::B89BE579FD6C6E6D BA4802BD6EBDB5C3; // 0x18
	::B89BE579FD6C6E6D A9205E5DE7E060AE; // 0x50
	::System::Boolean F9D7520662F3FFAC; // 0x88
	::System::Byte _padding1[0x7];
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* B3D271288425E9AB; // 0x90
};
