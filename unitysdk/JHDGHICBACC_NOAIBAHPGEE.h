#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_NOAIBAHPGEE_DKMODFIMCAM_OFFSET UNITYSDK_OFFSET(0x165C5240)
#define JHDGHICBACC_NOAIBAHPGEE_NPAJDNGKEDM_OFFSET UNITYSDK_OFFSET(0x165C5330)
#define JHDGHICBACC_NOAIBAHPGEE__CTOR_OFFSET UNITYSDK_OFFSET(0x165C5230)

inline static constexpr unsigned int JHDGHICBACC_NOAIBAHPGEE_TypeDefinitionIndex = 91642;

class JHDGHICBACC_NOAIBAHPGEE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_NOAIBAHPGEE__CTOR_OFFSET))(this);
	}

	::System::Void DKMODFIMCAM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_NOAIBAHPGEE_DKMODFIMCAM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NPAJDNGKEDM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_NOAIBAHPGEE_NPAJDNGKEDM_OFFSET))(this, CEJDBPLDPBK);
	}
};
