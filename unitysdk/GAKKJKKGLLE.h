#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCOKJPDONDK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GAKKJKKGLLE_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x177F7D40)
#define GAKKJKKGLLE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177F7660)
#define GAKKJKKGLLE_FCPLCIMGFNI_OFFSET UNITYSDK_OFFSET(0x177F7AC0)
#define GAKKJKKGLLE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x177F7C00)
#define GAKKJKKGLLE_GNILMBKFCEK_OFFSET UNITYSDK_OFFSET(0x177F7870)
#define GAKKJKKGLLE_HBDPOJCHONL_OFFSET UNITYSDK_OFFSET(0x177F7750)
#define GAKKJKKGLLE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x177F7860)
#define GAKKJKKGLLE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177F7E50)
#define GAKKJKKGLLE_NAHPPKPIKPG_OFFSET UNITYSDK_OFFSET(0x177F79B0)
#define GAKKJKKGLLE__CTOR_OFFSET UNITYSDK_OFFSET(0x177F7650)

inline static constexpr unsigned int GAKKJKKGLLE_TypeDefinitionIndex = 10460;

class GAKKJKKGLLE : public ::System::Object
{
public:
	::System::String* LAHBEDKOBJH; // 0x10
	::System::String* ICKGLCAHIHM; // 0x18
	::System::String* NPCEFMAHCNK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::BCOKJPDONDK PCKGGOHFLAO; // 0x30
	::System::Int32 AMHBABEFONI; // 0x40
	::System::Int32 JEADLDDLJNL; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x4C

	::System::Void _ctor(::BCOKJPDONDK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCOKJPDONDK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GAKKJKKGLLE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HBDPOJCHONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_HBDPOJCHONL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GNILMBKFCEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_GNILMBKFCEK_OFFSET))(this);
	}

	::System::String* NAHPPKPIKPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_NAHPPKPIKPG_OFFSET))(this);
	}

	::System::Int32 FCPLCIMGFNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_FCPLCIMGFNI_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_CCDOGPLCGJH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKJKKGLLE_LHFANFEPJHL_OFFSET))(this);
	}
};
