#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define NCINLMNPMCO_AKKNJDOKCMB_OFFSET UNITYSDK_OFFSET(0x15FB96B0)
#define NCINLMNPMCO_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x15FB96F0)
#define NCINLMNPMCO_EKCMDLBIKPJ_OFFSET UNITYSDK_OFFSET(0x15FB96A0)
#define NCINLMNPMCO_GACNEOKHNDP_OFFSET UNITYSDK_OFFSET(0x15FB97C0)
#define NCINLMNPMCO_HINICJBKFBJ_OFFSET UNITYSDK_OFFSET(0x15FB97A0)
#define NCINLMNPMCO_LJFAILKCAAL_OFFSET UNITYSDK_OFFSET(0x15FB97B0)
#define NCINLMNPMCO_MGOICOKOBLD_OFFSET UNITYSDK_OFFSET(0x15FB97D0)
#define NCINLMNPMCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15FB9700)

inline static constexpr unsigned int NCINLMNPMCO_TypeDefinitionIndex = 47461;

class NCINLMNPMCO
{
public:
	::System::String* _CDKMBKJEAFB_k__BackingField; // 0x18
	::System::Int32 _OCJDCACJAAJ_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCINLMNPMCO__CTOR_OFFSET))(this);
	}

	::System::Boolean EKCMDLBIKPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCINLMNPMCO_EKCMDLBIKPJ_OFFSET))(this);
	}

	::System::Boolean AKKNJDOKCMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCINLMNPMCO_AKKNJDOKCMB_OFFSET))(this);
	}

	::System::String* BMPHKPAHIJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCINLMNPMCO_BMPHKPAHIJL_OFFSET))(this);
	}

	::System::Void HINICJBKFBJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCINLMNPMCO_HINICJBKFBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LJFAILKCAAL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCINLMNPMCO_LJFAILKCAAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GACNEOKHNDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCINLMNPMCO_GACNEOKHNDP_OFFSET))(this);
	}

	::System::Void MGOICOKOBLD(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCINLMNPMCO_MGOICOKOBLD_OFFSET))(this, GFFMHPMPOKP);
	}
};
