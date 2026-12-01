#pragma once
#include "unitysdk/unitysdk.h"

#define CHIGNLHBECH_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x199DF010)
#define CHIGNLHBECH_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x199DF000)
#define CHIGNLHBECH_ONATTACH_OFFSET UNITYSDK_OFFSET(0x199DEC80)
#define CHIGNLHBECH_ONDETACH_OFFSET UNITYSDK_OFFSET(0x199DEE50)
#define CHIGNLHBECH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x199DEF70)
#define CHIGNLHBECH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x199DF020)
#define CHIGNLHBECH__CTOR_OFFSET UNITYSDK_OFFSET(0x199DEFC0)

inline static constexpr unsigned int CHIGNLHBECH_TypeDefinitionIndex = 88815;

class CHIGNLHBECH
{
public:
	::System::Boolean IJKMDPPPJLB; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 NGPMGMPMPJK; // 0x2C
	::System::Int32 HBMLGHCDECN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIGNLHBECH_PKBFKEOLKMJ_OFFSET))(this);
	}
};
