#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveDebugType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class LCMove; }

#define E0E911C7CA20C90F_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC0AA2F0)
#define E0E911C7CA20C90F__CTOR_OFFSET UNITYSDK_OFFSET(0xC0AA3A0)

inline static constexpr unsigned int E0E911C7CA20C90F_TypeDefinitionIndex = 11480;

struct alignas(8) E0E911C7CA20C90F
{
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0x10
	::miHoYo::HYG::Entities::MoveDebugType BBEE8F4131153749; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* A5C00828F6449ED7; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::LCMove* BD7C1E74E92512B0, ::miHoYo::HYG::Entities::MoveDebugType F323C113D3EF5AF3, ::System::String* A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove*, ::miHoYo::HYG::Entities::MoveDebugType, ::System::String*))((::PBYTE)hIl2Cpp + E0E911C7CA20C90F__CTOR_OFFSET))(this, BD7C1E74E92512B0, F323C113D3EF5AF3, A141A71F2C4423C9);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E911C7CA20C90F_F1B304E66804104C_OFFSET))(this);
	}
};
