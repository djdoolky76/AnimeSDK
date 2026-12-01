#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CPNBEHPMPFO;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_PDLCBCFIFHC_GCOFEADLKHB_OFFSET UNITYSDK_OFFSET(0x15162BB0)
#define ABFLFKFCFHB_PDLCBCFIFHC_HCNODOJKDIG_OFFSET UNITYSDK_OFFSET(0x15162C80)
#define ABFLFKFCFHB_PDLCBCFIFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15162BA0)

inline static constexpr unsigned int ABFLFKFCFHB_PDLCBCFIFHC_TypeDefinitionIndex = 79083;

class ABFLFKFCFHB_PDLCBCFIFHC : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::CPNBEHPMPFO*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PDLCBCFIFHC__CTOR_OFFSET))(this);
	}

	::System::Void GCOFEADLKHB(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PDLCBCFIFHC_GCOFEADLKHB_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void HCNODOJKDIG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PDLCBCFIFHC_HCNODOJKDIG_OFFSET))(this, FNBDDGINFIM);
	}
};
