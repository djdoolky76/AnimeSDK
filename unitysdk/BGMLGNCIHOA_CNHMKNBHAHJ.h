#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_CNHMKNBHAHJ_CCHBMAMFCGG_OFFSET UNITYSDK_OFFSET(0x17795DD0)
#define BGMLGNCIHOA_CNHMKNBHAHJ_EKCKDKEOJCE_OFFSET UNITYSDK_OFFSET(0x17795DE0)
#define BGMLGNCIHOA_CNHMKNBHAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17795DC0)

inline static constexpr unsigned int BGMLGNCIHOA_CNHMKNBHAHJ_TypeDefinitionIndex = 79302;

class BGMLGNCIHOA_CNHMKNBHAHJ : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CNHMKNBHAHJ__CTOR_OFFSET))(this);
	}

	::System::Void CCHBMAMFCGG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CNHMKNBHAHJ_CCHBMAMFCGG_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void EKCKDKEOJCE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CNHMKNBHAHJ_EKCKDKEOJCE_OFFSET))(this, CEJDBPLDPBK);
	}
};
