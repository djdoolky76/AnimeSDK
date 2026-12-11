#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define F411CEAA248A1C03__CTOR_OFFSET UNITYSDK_OFFSET(0x8C92740)

inline static constexpr unsigned int F411CEAA248A1C03_TypeDefinitionIndex = 20857;

class F411CEAA248A1C03 : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* A80029E3352CCF95; // 0x10
	::System::Boolean BB9DE4718F333342; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 B5E838D11F7E6DA5; // 0x1C
	::System::UInt32 F1AEB9D935CFE899; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F411CEAA248A1C03__CTOR_OFFSET))(this);
	}
};
