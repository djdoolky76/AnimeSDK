#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPacketLookup.h"

namespace System { template <typename T> class Action_1; }

#define B83B6EA98772E2BD__CTOR_OFFSET UNITYSDK_OFFSET(0xA8630D0)

inline static constexpr unsigned int B83B6EA98772E2BD_TypeDefinitionIndex = 3300;

struct alignas(8) B83B6EA98772E2BD
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 E7CD7C0F6055D718; // 0x18
	::System::Boolean B54DA89A68A5728A; // 0x20
	::System::Boolean B26C98C793AD918F; // 0x21
	::System::Byte _padding1[0x6];
	::System::Action_1<::AC2FCAAC4A134200>* BC4FD5E25733084C; // 0x28
	::System::UInt32 B5226BB601C956D3; // 0x30
	::miHoYo::HYG::Entities::ToolPacketLookup B36BEC0B72F3A52E; // 0x34

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt64 FD5B91EFB488FB08, ::System::Boolean F0671292525957AD, ::System::Boolean A321AD9882247554, ::System::Action_1<::AC2FCAAC4A134200>* B3D271288425E9AB, ::System::UInt32 BCA56D4E450AAA34, ::miHoYo::HYG::Entities::ToolPacketLookup A9ABB67F3119F7F7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*, ::System::UInt32, ::miHoYo::HYG::Entities::ToolPacketLookup))((::PBYTE)hIl2Cpp + B83B6EA98772E2BD__CTOR_OFFSET))(this, A798D77589A1327C, FD5B91EFB488FB08, F0671292525957AD, A321AD9882247554, B3D271288425E9AB, BCA56D4E450AAA34, A9ABB67F3119F7F7);
	}
};
