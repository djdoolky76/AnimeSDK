#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LBBOHBNLMOG_HAGDEOPNBFP_JJHPDFEEENE_OFFSET UNITYSDK_OFFSET(0x12649820)
#define LBBOHBNLMOG_HAGDEOPNBFP_OAINHOOFNOP_OFFSET UNITYSDK_OFFSET(0x12649810)
#define LBBOHBNLMOG_HAGDEOPNBFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12649800)

inline static constexpr unsigned int LBBOHBNLMOG_HAGDEOPNBFP_TypeDefinitionIndex = 90404;

class LBBOHBNLMOG_HAGDEOPNBFP : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_HAGDEOPNBFP__CTOR_OFFSET))(this);
	}

	::System::Void OAINHOOFNOP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_HAGDEOPNBFP_OAINHOOFNOP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JJHPDFEEENE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_HAGDEOPNBFP_JJHPDFEEENE_OFFSET))(this, CEJDBPLDPBK);
	}
};
