#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGGGIJAMKKM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_CMGPKCCENFG_CNNFABEGAPE_OFFSET UNITYSDK_OFFSET(0x116E0D20)
#define PAPEKCBECGE_CMGPKCCENFG_INIPPHKJPFB_OFFSET UNITYSDK_OFFSET(0x116E0D10)
#define PAPEKCBECGE_CMGPKCCENFG__CTOR_OFFSET UNITYSDK_OFFSET(0x116E0D00)

inline static constexpr unsigned int PAPEKCBECGE_CMGPKCCENFG_TypeDefinitionIndex = 92006;

class PAPEKCBECGE_CMGPKCCENFG : public ::System::Object
{
public:
	::System::Action_1<::KGGGIJAMKKM*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_CMGPKCCENFG__CTOR_OFFSET))(this);
	}

	::System::Void INIPPHKJPFB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_CMGPKCCENFG_INIPPHKJPFB_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CNNFABEGAPE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_CMGPKCCENFG_CNNFABEGAPE_OFFSET))(this, CEJDBPLDPBK);
	}
};
