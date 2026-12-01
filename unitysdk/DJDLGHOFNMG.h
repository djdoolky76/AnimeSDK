#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJDLGHOFNMG_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x19A1DD60)
#define DJDLGHOFNMG_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x19A1DD70)
#define DJDLGHOFNMG_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x19A1DD40)
#define DJDLGHOFNMG_MKGALCLLGCC_OFFSET UNITYSDK_OFFSET(0x19A1D890)
#define DJDLGHOFNMG_ONATTACH_OFFSET UNITYSDK_OFFSET(0x19A1D800)
#define DJDLGHOFNMG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x19A1DC60)
#define DJDLGHOFNMG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x19A1D840)
#define DJDLGHOFNMG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x19A1DCB0)
#define DJDLGHOFNMG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19A1DD50)
#define DJDLGHOFNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1DD00)

inline static constexpr unsigned int DJDLGHOFNMG_TypeDefinitionIndex = 61054;

class DJDLGHOFNMG
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GPBKADDKNNM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_ONATTACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MKGALCLLGCC(::System::Boolean JLAHKGDLALA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_MKGALCLLGCC_OFFSET))(this, JLAHKGDLALA);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLGHOFNMG_CDOHNFKNHII_OFFSET))(this);
	}
};
