#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define E0B6B426501520B3__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7DAE0)

inline static constexpr unsigned int E0B6B426501520B3_TypeDefinitionIndex = 9751;

struct alignas(8) E0B6B426501520B3
{
	::System::Int32 B85D74BA09C7BCB4; // 0x10
	::System::Single FA66E9B34EE3D92E; // 0x14
	::System::Boolean A7B374A8C58A7DEE; // 0x18
	::System::Boolean A155DD7C8F60B82A; // 0x19
	::System::Byte _padding0[0x6];
	::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC; // 0x20
	::System::Single F7E3D686F39C180E; // 0x28
	::System::Single A2E2011BE03E9B77; // 0x2C
	::System::Single B40C6EB20E7FBBC7; // 0x30
	::System::Single E3B0078CA5AFBE56; // 0x34
	::System::Boolean B26B66ADE1A32B8B; // 0x38
	::System::Boolean B6958CDAF806BD87; // 0x39

	::System::Void _ctor(::System::Int32 B85D74BA09C7BCB4, ::System::Boolean AD8CFD549743403B, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0B6B426501520B3__CTOR_OFFSET))(this, B85D74BA09C7BCB4, AD8CFD549743403B, B3BC51229EA2CAEC);
	}
};
