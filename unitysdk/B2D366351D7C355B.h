#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define B2D366351D7C355B__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DBEC0)

inline static constexpr unsigned int B2D366351D7C355B_TypeDefinitionIndex = 17249;

class B2D366351D7C355B : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Int32 FD9223E8AC57E824; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 E1F059B28CD5C979; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2D366351D7C355B__CTOR_OFFSET))(this);
	}
};
