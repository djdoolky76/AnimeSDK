#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAELAJOLJAC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IMIMNDONGOO_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x141DC980)
#define IMIMNDONGOO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141DCAC0)
#define IMIMNDONGOO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x141DCF20)
#define IMIMNDONGOO_FOPOLCNOHDN_OFFSET UNITYSDK_OFFSET(0x141DD060)
#define IMIMNDONGOO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141DD1A0)
#define IMIMNDONGOO_HJEFELDAIGJ_OFFSET UNITYSDK_OFFSET(0x141DCBB0)
#define IMIMNDONGOO_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x141DCD00)
#define IMIMNDONGOO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141DCCF0)
#define IMIMNDONGOO_OFLDFMBBMKA_OFFSET UNITYSDK_OFFSET(0x141DCE10)
#define IMIMNDONGOO__CTOR_OFFSET UNITYSDK_OFFSET(0x141DC970)

inline static constexpr unsigned int IMIMNDONGOO_TypeDefinitionIndex = 14673;

class IMIMNDONGOO : public ::System::Object
{
public:
	::System::String* HGFKAJDBOON; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* AJDCJGCDFAA; // 0x20
	::LAELAJOLJAC PCKGGOHFLAO; // 0x28
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PHABKHPEGEI; // 0x3C
	::System::Int32 EDJLPDOIGBC; // 0x40
	::System::Int32 AIOLGOAHAAE; // 0x44
	::System::Int32 OCILPNBPPGP; // 0x48

	::System::Void _ctor(::LAELAJOLJAC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LAELAJOLJAC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IMIMNDONGOO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CFCBLFILIOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HJEFELDAIGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_HJEFELDAIGJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_LGCBCMFIEHI_OFFSET))(this);
	}

	::System::String* OFLDFMBBMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_OFLDFMBBMKA_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 FOPOLCNOHDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMNDONGOO_FOPOLCNOHDN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMIMNDONGOO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
