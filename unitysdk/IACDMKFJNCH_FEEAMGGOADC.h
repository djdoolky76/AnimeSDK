#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { template <typename T1, typename T2> class Tuple_2; }

#define IACDMKFJNCH_FEEAMGGOADC_CHJPNGOHACD_OFFSET UNITYSDK_OFFSET(0x13073A20)
#define IACDMKFJNCH_FEEAMGGOADC__CTOR_OFFSET UNITYSDK_OFFSET(0x13073A10)

inline static constexpr unsigned int IACDMKFJNCH_FEEAMGGOADC_TypeDefinitionIndex = 52983;

class IACDMKFJNCH_FEEAMGGOADC : public ::System::Object
{
public:
	::System::Tuple_2<::System::Boolean, ::System::Int32>* MNLIFEFBJHM; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Boolean AFHGEJJCKNA; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 NKMNEDFDDDN; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_FEEAMGGOADC__CTOR_OFFSET))(this);
	}

	::System::Void CHJPNGOHACD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_FEEAMGGOADC_CHJPNGOHACD_OFFSET))(this);
	}
};
