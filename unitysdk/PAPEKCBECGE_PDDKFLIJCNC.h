#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PPNMMCFANDN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_PDDKFLIJCNC_JKKJNHLICJN_OFFSET UNITYSDK_OFFSET(0x19590140)
#define PAPEKCBECGE_PDDKFLIJCNC_NDKGACPBLBK_OFFSET UNITYSDK_OFFSET(0x195901B0)
#define PAPEKCBECGE_PDDKFLIJCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x19590130)

inline static constexpr unsigned int PAPEKCBECGE_PDDKFLIJCNC_TypeDefinitionIndex = 91999;

class PAPEKCBECGE_PDDKFLIJCNC : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::PPNMMCFANDN*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_PDDKFLIJCNC__CTOR_OFFSET))(this);
	}

	::System::Void JKKJNHLICJN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_PDDKFLIJCNC_JKKJNHLICJN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NDKGACPBLBK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_PDDKFLIJCNC_NDKGACPBLBK_OFFSET))(this, CEJDBPLDPBK);
	}
};
