#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIFNGIILFLA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ALAKDPCIMII_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15334B50)
#define ALAKDPCIMII_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x153347E0)
#define ALAKDPCIMII_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15334A30)
#define ALAKDPCIMII_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15334C40)
#define ALAKDPCIMII_NKCEOCDDEJM_OFFSET UNITYSDK_OFFSET(0x15334920)
#define ALAKDPCIMII_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x15334A40)
#define ALAKDPCIMII__CTOR_OFFSET UNITYSDK_OFFSET(0x153347D0)

inline static constexpr unsigned int ALAKDPCIMII_TypeDefinitionIndex = 18054;

class ALAKDPCIMII : public ::System::Object
{
public:
	::DIFNGIILFLA PCKGGOHFLAO; // 0x10
	::System::String* IHBJBKACGFJ; // 0x20
	::System::String* FKODDMLAOFG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x3C

	::System::Void _ctor(::DIFNGIILFLA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DIFNGIILFLA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALAKDPCIMII__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAKDPCIMII_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* NKCEOCDDEJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAKDPCIMII_NKCEOCDDEJM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALAKDPCIMII_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAKDPCIMII_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAKDPCIMII_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAKDPCIMII_LHFANFEPJHL_OFFSET))(this);
	}
};
