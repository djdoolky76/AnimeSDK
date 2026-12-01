#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PPHFLDELMPF_JHJIODFPOOD_IOJLCIFFJPL_OFFSET UNITYSDK_OFFSET(0x180503B0)
#define PPHFLDELMPF_JHJIODFPOOD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18050420)
#define PPHFLDELMPF_JHJIODFPOOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18050360)

inline static constexpr unsigned int PPHFLDELMPF_JHJIODFPOOD_TypeDefinitionIndex = 41433;

class PPHFLDELMPF_JHJIODFPOOD : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* GACHGKHLOMC; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHFLDELMPF_JHJIODFPOOD__CTOR_OFFSET))(this);
	}

	::System::Boolean IOJLCIFFJPL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPHFLDELMPF_JHJIODFPOOD_IOJLCIFFJPL_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHFLDELMPF_JHJIODFPOOD_OCBKAGJIFII_OFFSET))(this);
	}
};
