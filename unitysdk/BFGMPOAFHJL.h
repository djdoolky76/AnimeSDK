#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFGMPOAFHJL_IIAKDGEFJCI.h"
#include "unitysdk/OLOGKGACFAL.h"
#include "unitysdk/System/Object.h"

class NHCNCKKOMFB;

#define BFGMPOAFHJL_AFPOODOGLNE_OFFSET UNITYSDK_OFFSET(0x142054F0)
#define BFGMPOAFHJL_CAPEIOFLIMK_OFFSET UNITYSDK_OFFSET(0x14205400)
#define BFGMPOAFHJL_DMNNDHHAPMD_OFFSET UNITYSDK_OFFSET(0x14205450)
#define BFGMPOAFHJL_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x142054A0)
#define BFGMPOAFHJL_IBKNDHFKJPC_OFFSET UNITYSDK_OFFSET(0x142053F0)
#define BFGMPOAFHJL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14205350)
#define BFGMPOAFHJL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14205650)
#define BFGMPOAFHJL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14205600)
#define BFGMPOAFHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14205340)

inline static constexpr unsigned int BFGMPOAFHJL_TypeDefinitionIndex = 73344;

class BFGMPOAFHJL : public ::System::Object
{
public:
	::System::Single HNADDAHLIFJ; // 0x10
	::System::Single JCNPBHNNIJB; // 0x14
	::System::Single MLCNECMNJCB; // 0x18
	::System::Int32 ALMCKCHJPOP; // 0x1C
	::OLOGKGACFAL HGFMEPCKJLP; // 0x20
	::BFGMPOAFHJL_IIAKDGEFJCI KNIDMAMDODK; // 0x24
	::System::UInt32 MFEPKPJLFMD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 EDLHIBBHHIK, ::System::Int32 ALMCKCHJPOP, ::System::Single HNADDAHLIFJ, ::System::Single MLCNECMNJCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_KBMCCJFGBFI_OFFSET))(this, EDLHIBBHHIK, ALMCKCHJPOP, HNADDAHLIFJ, MLCNECMNJCB);
	}

	::OLOGKGACFAL IBKNDHFKJPC()
	{
		return ((::OLOGKGACFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_IBKNDHFKJPC_OFFSET))(this);
	}

	::System::Boolean CAPEIOFLIMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_CAPEIOFLIMK_OFFSET))(this);
	}

	::System::Boolean DMNNDHHAPMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_DMNNDHHAPMD_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean AFPOODOGLNE(::NHCNCKKOMFB* ODLNPKLEJEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHCNCKKOMFB*))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_AFPOODOGLNE_OFFSET))(this, ODLNPKLEJEJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFGMPOAFHJL_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}
};
