#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPJOGLACLIG;
class MOKKILLDLAI;

#define NBHPPBMMKEM_LPOBGLPJJDD_OFFSET UNITYSDK_OFFSET(0x16AD6000)
#define NBHPPBMMKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD5FF0)

inline static constexpr unsigned int NBHPPBMMKEM_TypeDefinitionIndex = 54936;

class NBHPPBMMKEM : public ::System::Object
{
public:
	::MOKKILLDLAI* MAIHHBIEJME; // 0x10
	::System::UInt32 LPFHIJMBEAB; // 0x18
	::System::Boolean ELIBMCJJNDK; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 DKPNLCNOMPH; // 0x20
	::System::UInt32 DJPBMHAGBMA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHPPBMMKEM__CTOR_OFFSET))(this);
	}

	::System::Void LPOBGLPJJDD(::FPJOGLACLIG* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::FPJOGLACLIG*))((::PBYTE)hIl2Cpp + NBHPPBMMKEM_LPOBGLPJJDD_OFFSET))(this, PHHDCIKMJBO);
	}
};
