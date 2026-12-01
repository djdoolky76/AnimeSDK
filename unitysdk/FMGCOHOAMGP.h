#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define FMGCOHOAMGP_BKFLNCFFDKM_OFFSET UNITYSDK_OFFSET(0x7EC5D0)
#define FMGCOHOAMGP_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x7EC670)
#define FMGCOHOAMGP_EGCADEOMNBL_OFFSET UNITYSDK_OFFSET(0x7EC480)
#define FMGCOHOAMGP_FCJPJLMEICF_OFFSET UNITYSDK_OFFSET(0x7EC4A0)
#define FMGCOHOAMGP_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x7EC490)
#define FMGCOHOAMGP_HLKNALHGDOB_OFFSET UNITYSDK_OFFSET(0x7EC540)
#define FMGCOHOAMGP_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x466C00)
#define FMGCOHOAMGP_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define FMGCOHOAMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int FMGCOHOAMGP_TypeDefinitionIndex = 59661;

struct alignas(4) FMGCOHOAMGP
{
	::System::UInt64 OPOFDMMLMAN; // 0x10

	::System::Void _ctor(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FMGCOHOAMGP__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt64 JNMNEFIEEOA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_JNMNEFIEEOA_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* EGCADEOMNBL()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_EGCADEOMNBL_OFFSET))(this);
	}

	/*
	::FMGCOHOAMGP HGIACFPEPKO()
	{
		return ((::FMGCOHOAMGP(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_HGIACFPEPKO_OFFSET))(this);
	}
	*/

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Int32 FCJPJLMEICF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_FCJPJLMEICF_OFFSET))(this);
	}

	::System::Int32 HLKNALHGDOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_HLKNALHGDOB_OFFSET))(this);
	}

	::System::Int32 BKFLNCFFDKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_BKFLNCFFDKM_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCOHOAMGP_DCPBKDONDPA_OFFSET))(this);
	}
};
