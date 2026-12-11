#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACC2FB08BBB7B881.h"
#include "unitysdk/B3D1A7AAA9F6C912.h"
#include "unitysdk/System/Object.h"

#define A0A44E45719F7AFF__CTOR_OFFSET UNITYSDK_OFFSET(0xA598B80)

inline static constexpr unsigned int A0A44E45719F7AFF_TypeDefinitionIndex = 25422;

class A0A44E45719F7AFF : public ::System::Object
{
public:
	::B3D1A7AAA9F6C912 F8485DE5DDA91C0A; // 0x10
	::ACC2FB08BBB7B881 B9FC712135ABA60F; // 0x30
	::System::Byte _padding0[0x6];
	::System::UInt64 FB4A3C55DE66C4A2; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0A44E45719F7AFF__CTOR_OFFSET))(this);
	}
};
