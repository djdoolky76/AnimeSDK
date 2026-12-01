#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KEBLJKNOELN_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x18133370)
#define KEBLJKNOELN_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x181333D0)
#define KEBLJKNOELN__CTOR_OFFSET UNITYSDK_OFFSET(0x18133440)

inline static constexpr unsigned int KEBLJKNOELN_TypeDefinitionIndex = 84242;

class KEBLJKNOELN : public ::System::Object
{
public:
	// static const ::System::UInt32 CNLHNFFONOJ = 0x0; // 0x0
	// static const ::System::UInt32 COMIGFJFLDO = 0x0; // 0x0
	::System::Int64 AMEKDHNDJJI; // 0x10
	::System::UInt32 OICBBKCICJH; // 0x18
	::System::Boolean DIANEGOKFEF; // 0x1C
	::System::Boolean BBKMDHGIIGG; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 EGBGEHEAJGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBLJKNOELN__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBLJKNOELN_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBLJKNOELN_IJLDHJNLHLO_OFFSET))(this);
	}
};
