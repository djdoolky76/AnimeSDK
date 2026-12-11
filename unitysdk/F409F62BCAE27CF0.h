#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPacketLookup.h"

namespace System { template <typename T> class Action_1; }

#define F409F62BCAE27CF0__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD1F30)

inline static constexpr unsigned int F409F62BCAE27CF0_TypeDefinitionIndex = 10505;

struct alignas(8) F409F62BCAE27CF0
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 E7CD7C0F6055D718; // 0x18
	::System::Boolean B54DA89A68A5728A; // 0x20
	::System::Boolean F6A04FA35D75EB77; // 0x21
	::System::Byte _padding1[0x6];
	::System::Action_1<::AC2FCAAC4A134200>* BC4FD5E25733084C; // 0x28
	::miHoYo::HYG::Entities::ToolPacketLookup B36BEC0B72F3A52E; // 0x30

	::System::Void _ctor(::System::Boolean F0671292525957AD, ::System::Boolean B3215B0884910DE2, ::System::UInt32 A798D77589A1327C, ::System::UInt64 FD5B91EFB488FB08, ::System::Action_1<::AC2FCAAC4A134200>* B3D271288425E9AB, ::miHoYo::HYG::Entities::ToolPacketLookup A9ABB67F3119F7F7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt64, ::System::Action_1<::AC2FCAAC4A134200>*, ::miHoYo::HYG::Entities::ToolPacketLookup))((::PBYTE)hIl2Cpp + F409F62BCAE27CF0__CTOR_OFFSET))(this, F0671292525957AD, B3215B0884910DE2, A798D77589A1327C, FD5B91EFB488FB08, B3D271288425E9AB, A9ABB67F3119F7F7);
	}
};
