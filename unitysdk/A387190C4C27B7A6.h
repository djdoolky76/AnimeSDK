#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }

#define A387190C4C27B7A6__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4AD50)

inline static constexpr unsigned int A387190C4C27B7A6_TypeDefinitionIndex = 15450;

struct alignas(8) A387190C4C27B7A6
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::System::Boolean B54DA89A68A5728A; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_1<::AC2FCAAC4A134200>* BC4FD5E25733084C; // 0x18

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::Boolean F0671292525957AD, ::System::Action_1<::AC2FCAAC4A134200>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + A387190C4C27B7A6__CTOR_OFFSET))(this, A798D77589A1327C, F0671292525957AD, B3D271288425E9AB);
	}
};
