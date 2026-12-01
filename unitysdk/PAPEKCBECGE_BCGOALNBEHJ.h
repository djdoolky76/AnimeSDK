#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CFMHHPLDPAD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_BCGOALNBEHJ_MKLKKDLMMPK_OFFSET UNITYSDK_OFFSET(0x195900B0)
#define PAPEKCBECGE_BCGOALNBEHJ_PJECHCFLEPK_OFFSET UNITYSDK_OFFSET(0x19590120)
#define PAPEKCBECGE_BCGOALNBEHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x195900A0)

inline static constexpr unsigned int PAPEKCBECGE_BCGOALNBEHJ_TypeDefinitionIndex = 91998;

class PAPEKCBECGE_BCGOALNBEHJ : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::CFMHHPLDPAD*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_BCGOALNBEHJ__CTOR_OFFSET))(this);
	}

	::System::Void MKLKKDLMMPK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_BCGOALNBEHJ_MKLKKDLMMPK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PJECHCFLEPK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_BCGOALNBEHJ_PJECHCFLEPK_OFFSET))(this, CEJDBPLDPBK);
	}
};
