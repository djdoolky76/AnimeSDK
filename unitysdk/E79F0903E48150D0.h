#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BC3FDE6C8DBABA9F.h"

#define E79F0903E48150D0__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE6500)

inline static constexpr unsigned int E79F0903E48150D0_TypeDefinitionIndex = 16025;

class E79F0903E48150D0 : public ::BC3FDE6C8DBABA9F
{
public:
	::System::Single A180787E6ABC2160; // 0x28
	::System::Single BD46BB7F103B1E78; // 0x2C
	::System::Boolean FE4ECBE859A82E9D; // 0x30
	::System::Boolean BAC227A62430E041; // 0x31
	::System::Boolean A4E1030AF181F955; // 0x32
	::System::Byte _padding0[0x1];
	::System::Single AC13EB7E27C3445E; // 0x34
	::System::Single B412497311A1EDE4; // 0x38
	::System::Single EBF9626898CA7911; // 0x3C
	::System::Single BE114EDF0EC42E6D; // 0x40
	::System::Single A454919D862515C2; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E79F0903E48150D0__CTOR_OFFSET))(this);
	}
};
