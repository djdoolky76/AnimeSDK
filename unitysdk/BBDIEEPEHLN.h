#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKNOOJCJDBK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BBDIEEPEHLN_APPNCOEGHNA_OFFSET UNITYSDK_OFFSET(0x17F768F0)
#define BBDIEEPEHLN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F767F0)
#define BBDIEEPEHLN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F76A30)
#define BBDIEEPEHLN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F768E0)
#define BBDIEEPEHLN_MHIHDLJCNKA_OFFSET UNITYSDK_OFFSET(0x17F76A40)
#define BBDIEEPEHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F767E0)

inline static constexpr unsigned int BBDIEEPEHLN_TypeDefinitionIndex = 17337;

class BBDIEEPEHLN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EKNOOJCJDBK PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Boolean NCJNAAEKAFE; // 0x2A
	::System::Byte FAENICJPIJI; // 0x2B
	::System::Int32 FOABGDJJGOO; // 0x2C

	::System::Void _ctor(::EKNOOJCJDBK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKNOOJCJDBK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BBDIEEPEHLN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDIEEPEHLN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDIEEPEHLN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 APPNCOEGHNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDIEEPEHLN_APPNCOEGHNA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBDIEEPEHLN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MHIHDLJCNKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDIEEPEHLN_MHIHDLJCNKA_OFFSET))(this);
	}
};
