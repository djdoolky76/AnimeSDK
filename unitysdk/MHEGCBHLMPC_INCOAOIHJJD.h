#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_INCOAOIHJJD_GKBPNIBOALF_OFFSET UNITYSDK_OFFSET(0x15D5FDB0)
#define MHEGCBHLMPC_INCOAOIHJJD_PDFECFOMJME_OFFSET UNITYSDK_OFFSET(0x15D5FDA0)
#define MHEGCBHLMPC_INCOAOIHJJD__CTOR_OFFSET UNITYSDK_OFFSET(0x15D5FD90)

inline static constexpr unsigned int MHEGCBHLMPC_INCOAOIHJJD_TypeDefinitionIndex = 55804;

class MHEGCBHLMPC_INCOAOIHJJD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_INCOAOIHJJD__CTOR_OFFSET))(this);
	}

	::System::Void PDFECFOMJME(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_INCOAOIHJJD_PDFECFOMJME_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GKBPNIBOALF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_INCOAOIHJJD_GKBPNIBOALF_OFFSET))(this, OOFOCBNMLHG);
	}
};
