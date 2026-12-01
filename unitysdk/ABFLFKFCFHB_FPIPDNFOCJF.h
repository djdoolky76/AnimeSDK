#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OONHKBGHEGE;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define ABFLFKFCFHB_FPIPDNFOCJF_EPBOFBDALDL_OFFSET UNITYSDK_OFFSET(0x179A3150)
#define ABFLFKFCFHB_FPIPDNFOCJF_KFPKHGJCDBO_OFFSET UNITYSDK_OFFSET(0x179A30E0)
#define ABFLFKFCFHB_FPIPDNFOCJF__CTOR_OFFSET UNITYSDK_OFFSET(0x179A30D0)

inline static constexpr unsigned int ABFLFKFCFHB_FPIPDNFOCJF_TypeDefinitionIndex = 79064;

class ABFLFKFCFHB_FPIPDNFOCJF : public ::System::Object
{
public:
	::System::Action_1<::OONHKBGHEGE*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FPIPDNFOCJF__CTOR_OFFSET))(this);
	}

	::System::Void KFPKHGJCDBO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FPIPDNFOCJF_KFPKHGJCDBO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void EPBOFBDALDL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FPIPDNFOCJF_EPBOFBDALDL_OFFSET))(this, CEJDBPLDPBK);
	}
};
