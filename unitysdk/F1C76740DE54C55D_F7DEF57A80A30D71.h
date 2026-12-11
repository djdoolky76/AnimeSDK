#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StaticTipsType.h"

namespace System { class String; }

#define F1C76740DE54C55D_F7DEF57A80A30D71__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6D990)

inline static constexpr unsigned int F1C76740DE54C55D_F7DEF57A80A30D71_TypeDefinitionIndex = 10059;

class F1C76740DE54C55D_F7DEF57A80A30D71 : public ::System::Object
{
public:
	::System::String* EE7BAD7D08F5004D; // 0x10
	::System::UInt64 E436AE464A35D3CF; // 0x18
	::System::Int32 A6F6A50F3E23CDE5; // 0x20
	::System::Boolean F640D4A0E765E77E; // 0x24
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::StaticTipsType B057415FA35B4EB5; // 0x28
	::System::Byte _padding1[0x4];
	::System::UInt64 ECB579E815A3F24A; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1C76740DE54C55D_F7DEF57A80A30D71__CTOR_OFFSET))(this);
	}
};
