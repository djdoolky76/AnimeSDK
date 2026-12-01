#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define FDLCCMEIOOE_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x17EBB320)
#define FDLCCMEIOOE_DCODMPILLDF_OFFSET UNITYSDK_OFFSET(0x17EBB350)
#define FDLCCMEIOOE_FDBLJDHFKFA_OFFSET UNITYSDK_OFFSET(0x17EBB300)
#define FDLCCMEIOOE_KLLEJNDMCBL_OFFSET UNITYSDK_OFFSET(0x17EBB2F0)
#define FDLCCMEIOOE_NFAFDDPMHPM_OFFSET UNITYSDK_OFFSET(0x17EBB330)
#define FDLCCMEIOOE_NIMKHLFDKCA_OFFSET UNITYSDK_OFFSET(0x17EBB2E0)
#define FDLCCMEIOOE_OJPJNPKMADP_OFFSET UNITYSDK_OFFSET(0x17EBB340)
#define FDLCCMEIOOE_OPBCHJGOEHM_OFFSET UNITYSDK_OFFSET(0x17EBB310)
#define FDLCCMEIOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBB220)

inline static constexpr unsigned int FDLCCMEIOOE_TypeDefinitionIndex = 80724;

class FDLCCMEIOOE : public ::System::Attribute
{
public:
	// static const ::System::Int32 MEGAOFNIENC = 0x10; // 0x0
	// static const ::System::Int32 IGJDDMEEHGP = 0x10; // 0x0
	// static const ::System::Int32 ICBLCGPECPH = 0x10; // 0x0
	::System::Type* _COLNDLPNHOJ_k__BackingField; // 0x10
	::System::Type* _PGJOHGHOBPJ_k__BackingField; // 0x18
	::System::Int32 _CMDCBEEMHKM_k__BackingField; // 0x20
	::System::Int32 _OCLIMMGOGIH_k__BackingField; // 0x24
	::System::Int32 _CIOONICGKOP_k__BackingField; // 0x28

	::System::Void _ctor(::System::Type* KELDFOCKBAO, ::System::Type* DIMCJELKMII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + FDLCCMEIOOE__CTOR_OFFSET))(this, KELDFOCKBAO, DIMCJELKMII);
	}

	::System::Int32 NIMKHLFDKCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_NIMKHLFDKCA_OFFSET))(this);
	}

	::System::Int32 KLLEJNDMCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_KLLEJNDMCBL_OFFSET))(this);
	}

	::System::Void FDBLJDHFKFA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_FDBLJDHFKFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OPBCHJGOEHM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_OPBCHJGOEHM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Type* CPIENFBLALG()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void NFAFDDPMHPM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_NFAFDDPMHPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OJPJNPKMADP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_OJPJNPKMADP_OFFSET))(this);
	}

	::System::Type* DCODMPILLDF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLCCMEIOOE_DCODMPILLDF_OFFSET))(this);
	}
};
