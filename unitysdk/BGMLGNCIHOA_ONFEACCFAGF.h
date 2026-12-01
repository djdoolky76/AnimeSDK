#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_ONFEACCFAGF_CCHBMAMFCGG_OFFSET UNITYSDK_OFFSET(0x1375C380)
#define BGMLGNCIHOA_ONFEACCFAGF_EKCKDKEOJCE_OFFSET UNITYSDK_OFFSET(0x1375C370)
#define BGMLGNCIHOA_ONFEACCFAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1375C360)

inline static constexpr unsigned int BGMLGNCIHOA_ONFEACCFAGF_TypeDefinitionIndex = 79340;

class BGMLGNCIHOA_ONFEACCFAGF : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ONFEACCFAGF__CTOR_OFFSET))(this);
	}

	::System::Void EKCKDKEOJCE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ONFEACCFAGF_EKCKDKEOJCE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CCHBMAMFCGG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ONFEACCFAGF_CCHBMAMFCGG_OFFSET))(this, CEJDBPLDPBK);
	}
};
