#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_PDBJNAGDFAF_MJDBAAEIEFK_OFFSET UNITYSDK_OFFSET(0x126A6FC0)
#define BGMLGNCIHOA_PDBJNAGDFAF_PHICEGCMNID_OFFSET UNITYSDK_OFFSET(0x126A6FB0)
#define BGMLGNCIHOA_PDBJNAGDFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x126A6FA0)

inline static constexpr unsigned int BGMLGNCIHOA_PDBJNAGDFAF_TypeDefinitionIndex = 79296;

class BGMLGNCIHOA_PDBJNAGDFAF : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_PDBJNAGDFAF__CTOR_OFFSET))(this);
	}

	::System::Void PHICEGCMNID(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_PDBJNAGDFAF_PHICEGCMNID_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MJDBAAEIEFK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_PDBJNAGDFAF_MJDBAAEIEFK_OFFSET))(this, CEJDBPLDPBK);
	}
};
