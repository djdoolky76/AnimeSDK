#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NFCDBMEMNKN_CGHNFCDHFJB_DGINOMFEKFL_OFFSET UNITYSDK_OFFSET(0x12E1D0F0)
#define NFCDBMEMNKN_CGHNFCDHFJB__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1D0E0)

inline static constexpr unsigned int NFCDBMEMNKN_CGHNFCDHFJB_TypeDefinitionIndex = 94384;

class NFCDBMEMNKN_CGHNFCDHFJB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Boolean PHFIHIDHHJB; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 POLKHMFHIAA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_CGHNFCDHFJB__CTOR_OFFSET))(this);
	}

	::System::Void DGINOMFEKFL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_CGHNFCDHFJB_DGINOMFEKFL_OFFSET))(this, OOFOCBNMLHG);
	}
};
