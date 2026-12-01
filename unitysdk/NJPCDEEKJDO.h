#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJPCDEEKJDO_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x1201CB30)
#define NJPCDEEKJDO_JGFJPNLDBKD_OFFSET UNITYSDK_OFFSET(0x1201CB20)
#define NJPCDEEKJDO_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1201CB40)
#define NJPCDEEKJDO_ONATTACH_OFFSET UNITYSDK_OFFSET(0x1201C5D0)
#define NJPCDEEKJDO_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1201C9B0)
#define NJPCDEEKJDO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1201CA80)
#define NJPCDEEKJDO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1201CB10)
#define NJPCDEEKJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1201CAD0)

inline static constexpr unsigned int NJPCDEEKJDO_TypeDefinitionIndex = 77147;

class NJPCDEEKJDO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HDIEOLKNCMO; // 0x28
	::System::Boolean BOAELNIONCM; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 IAFPFAMFCEG; // 0x34
	::System::Int32 GFGPPCOMFLM; // 0x38
	::System::Int32 IPBOOLNKIOD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 JGFJPNLDBKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_JGFJPNLDBKD_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCDEEKJDO_MPFNOPELNAA_OFFSET))(this);
	}
};
