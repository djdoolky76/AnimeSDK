#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLNDJDMBDMI;
namespace System { class Action; }

#define FBOPCJAHCNI_GKMJMLIIJAB_FPGOCJDDMEB_OFFSET UNITYSDK_OFFSET(0x16D6B1D0)
#define FBOPCJAHCNI_GKMJMLIIJAB_LABGJHJKHHN_OFFSET UNITYSDK_OFFSET(0x16D6B1C0)
#define FBOPCJAHCNI_GKMJMLIIJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6B1B0)

inline static constexpr unsigned int FBOPCJAHCNI_GKMJMLIIJAB_TypeDefinitionIndex = 87376;

class FBOPCJAHCNI_GKMJMLIIJAB : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_GKMJMLIIJAB__CTOR_OFFSET))(this);
	}

	::System::Void LABGJHJKHHN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_GKMJMLIIJAB_LABGJHJKHHN_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FPGOCJDDMEB(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_GKMJMLIIJAB_FPGOCJDDMEB_OFFSET))(this, KGJJFADDCOI);
	}
};
