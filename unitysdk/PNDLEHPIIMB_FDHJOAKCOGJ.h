#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define PNDLEHPIIMB_FDHJOAKCOGJ_CPGHCLABJJJ_OFFSET UNITYSDK_OFFSET(0x153B8CA0)
#define PNDLEHPIIMB_FDHJOAKCOGJ_NOFFOKDANEI_OFFSET UNITYSDK_OFFSET(0x153B8CB0)
#define PNDLEHPIIMB_FDHJOAKCOGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x153B8C90)

inline static constexpr unsigned int PNDLEHPIIMB_FDHJOAKCOGJ_TypeDefinitionIndex = 93225;

class PNDLEHPIIMB_FDHJOAKCOGJ : public ::System::Object
{
public:
	::System::Action* IKKHIAOKHMP; // 0x10
	::System::Action* LJCFOLDAFFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_FDHJOAKCOGJ__CTOR_OFFSET))(this);
	}

	::System::Void CPGHCLABJJJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_FDHJOAKCOGJ_CPGHCLABJJJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NOFFOKDANEI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_FDHJOAKCOGJ_NOFFOKDANEI_OFFSET))(this, OOFOCBNMLHG);
	}
};
