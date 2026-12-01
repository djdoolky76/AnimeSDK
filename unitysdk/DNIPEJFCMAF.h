#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBPEMODDIEP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DNIPEJFCMAF_COPBNOCOKBK_OFFSET UNITYSDK_OFFSET(0x16B368D0)
#define DNIPEJFCMAF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B36B20)
#define DNIPEJFCMAF_EPGNDLDDCHG_OFFSET UNITYSDK_OFFSET(0x16B36C10)
#define DNIPEJFCMAF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B36FA0)
#define DNIPEJFCMAF_HHDKGANKNIJ_OFFSET UNITYSDK_OFFSET(0x16B36E90)
#define DNIPEJFCMAF_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x16B36D50)
#define DNIPEJFCMAF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B36FB0)
#define DNIPEJFCMAF_NAHGJKPPIPH_OFFSET UNITYSDK_OFFSET(0x16B369E0)
#define DNIPEJFCMAF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B368C0)

inline static constexpr unsigned int DNIPEJFCMAF_TypeDefinitionIndex = 11186;

class DNIPEJFCMAF : public ::System::Object
{
public:
	::DBPEMODDIEP PCKGGOHFLAO; // 0x10
	::System::String* FPADJKBMKFO; // 0x20
	::System::String* IIIBJFOFNFD; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 JLCALJHEKOM; // 0x38
	::System::Int32 JOAADHCILMF; // 0x3C
	::System::Int32 CBCFBEKKKCH; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::DBPEMODDIEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBPEMODDIEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DNIPEJFCMAF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* COPBNOCOKBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_COPBNOCOKBK_OFFSET))(this);
	}

	::System::Int32 NAHGJKPPIPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_NAHGJKPPIPH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 EPGNDLDDCHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_EPGNDLDDCHG_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::String* HHDKGANKNIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_HHDKGANKNIJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIPEJFCMAF_LHFANFEPJHL_OFFSET))(this);
	}
};
