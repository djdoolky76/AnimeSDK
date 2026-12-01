#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KNENEOAOHHE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19746C70)
#define KNENEOAOHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x19746C60)

inline static constexpr unsigned int KNENEOAOHHE_TypeDefinitionIndex = 75664;

class KNENEOAOHHE : public ::System::Object
{
public:
	::System::Int32 DGCIEGHIAEO; // 0x10
	::System::UInt32 FDICBBGDODD; // 0x14
	::System::Int32 CMKOJOMKNBP; // 0x18
	::System::Single BNMHFLJGOBH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNENEOAOHHE__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNENEOAOHHE_OCBKAGJIFII_OFFSET))(this);
	}
};
