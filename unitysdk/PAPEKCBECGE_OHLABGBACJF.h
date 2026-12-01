#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IPPPJNFJBPG;
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_OHLABGBACJF_IMNNGCKGMLC_OFFSET UNITYSDK_OFFSET(0x13102D50)
#define PAPEKCBECGE_OHLABGBACJF_JKHLPBDAPLE_OFFSET UNITYSDK_OFFSET(0x13102CF0)
#define PAPEKCBECGE_OHLABGBACJF__CTOR_OFFSET UNITYSDK_OFFSET(0x13102CE0)

inline static constexpr unsigned int PAPEKCBECGE_OHLABGBACJF_TypeDefinitionIndex = 92005;

class PAPEKCBECGE_OHLABGBACJF : public ::System::Object
{
public:
	::System::Action_1<::IPPPJNFJBPG*>* BDJOGPFGFKP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* GHLDHEOHKEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHLABGBACJF__CTOR_OFFSET))(this);
	}

	::System::Void JKHLPBDAPLE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHLABGBACJF_JKHLPBDAPLE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void IMNNGCKGMLC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHLABGBACJF_IMNNGCKGMLC_OFFSET))(this, CEJDBPLDPBK);
	}
};
