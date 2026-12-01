#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBAKOMDCAL.h"

#define EJJMEKKILDI_BGADHLLHEGN_OFFSET UNITYSDK_OFFSET(0x16D4ABC0)
#define EJJMEKKILDI_EHKCOPIGIDP_OFFSET UNITYSDK_OFFSET(0x16D4ABF0)
#define EJJMEKKILDI_FHDBDPFCDLH_OFFSET UNITYSDK_OFFSET(0x16D4AC30)
#define EJJMEKKILDI_FHJHNFIDBAJ_OFFSET UNITYSDK_OFFSET(0x16D4ABB0)
#define EJJMEKKILDI_ILOHMLCIGKG_OFFSET UNITYSDK_OFFSET(0x16D4AC00)
#define EJJMEKKILDI_IMAEKBGGKBC_OFFSET UNITYSDK_OFFSET(0x16D4ABE0)
#define EJJMEKKILDI_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x16D4AC10)
#define EJJMEKKILDI_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x16D4AC20)
#define EJJMEKKILDI_NJLGNCBLGKL_OFFSET UNITYSDK_OFFSET(0x16D4ABD0)
#define EJJMEKKILDI_OABFLLMLLHH_OFFSET UNITYSDK_OFFSET(0x16D4AC40)
#define EJJMEKKILDI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4AC50)

inline static constexpr unsigned int EJJMEKKILDI_TypeDefinitionIndex = 52115;

class EJJMEKKILDI : public ::BKBAKOMDCAL
{
public:
	::System::Boolean _PAHCBJJNFHB_k__BackingField; // 0x30
	::System::Boolean _DGBNLHOCPCF_k__BackingField; // 0x31
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x32
	::System::Boolean _EPGEHEHJIGI_k__BackingField; // 0x33
	::System::Boolean _PNFNCCMMAPD_k__BackingField; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI__CTOR_OFFSET))(this);
	}

	::System::Boolean FHJHNFIDBAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI_FHJHNFIDBAJ_OFFSET))(this);
	}

	::System::Void BGADHLLHEGN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJMEKKILDI_BGADHLLHEGN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NJLGNCBLGKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI_NJLGNCBLGKL_OFFSET))(this);
	}

	::System::Void IMAEKBGGKBC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJMEKKILDI_IMAEKBGGKBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EHKCOPIGIDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI_EHKCOPIGIDP_OFFSET))(this);
	}

	::System::Void ILOHMLCIGKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJMEKKILDI_ILOHMLCIGKG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJMEKKILDI_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FHDBDPFCDLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJMEKKILDI_FHDBDPFCDLH_OFFSET))(this);
	}

	::System::Void OABFLLMLLHH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJMEKKILDI_OABFLLMLLHH_OFFSET))(this, HNKPIJBBEMN);
	}
};
