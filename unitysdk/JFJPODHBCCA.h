#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JFJPODHBCCA_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x17913440)
#define JFJPODHBCCA_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x17913480)
#define JFJPODHBCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x179134F0)

inline static constexpr unsigned int JFJPODHBCCA_TypeDefinitionIndex = 44454;

class JFJPODHBCCA : public ::System::Object
{
public:
	::System::Boolean NMJJDBDJAIO; // 0x10
	::System::Boolean GCLAPDBPADC; // 0x11
	::System::Boolean IEGCPBFIEMF; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPODHBCCA__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPODHBCCA_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPODHBCCA_IJLDHJNLHLO_OFFSET))(this);
	}
};
