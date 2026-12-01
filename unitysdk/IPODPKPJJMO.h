#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/PEAPKHJAIOE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IPODPKPJJMO_BCIHCLEDJBK_OFFSET UNITYSDK_OFFSET(0x158BC840)
#define IPODPKPJJMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158BCAA0)
#define IPODPKPJJMO_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x158BC950)
#define IPODPKPJJMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158BCCA0)
#define IPODPKPJJMO_ILPLDCFCFEA_OFFSET UNITYSDK_OFFSET(0x158BC730)
#define IPODPKPJJMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158BCA90)
#define IPODPKPJJMO_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x158BCCB0)
#define IPODPKPJJMO_NIAKFMICCIP_OFFSET UNITYSDK_OFFSET(0x158BCB90)
#define IPODPKPJJMO_PJOFEJFHPDG_OFFSET UNITYSDK_OFFSET(0x158BCDC0)
#define IPODPKPJJMO_PPMOLHBHOFB_OFFSET UNITYSDK_OFFSET(0x158BCF10)
#define IPODPKPJJMO__CTOR_OFFSET UNITYSDK_OFFSET(0x158BC720)

inline static constexpr unsigned int IPODPKPJJMO_TypeDefinitionIndex = 15954;

class IPODPKPJJMO : public ::System::Object
{
public:
	::PEAPKHJAIOE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::Foundation::AssetPath PMJMPHDJCLH; // 0x28
	::System::String* BHPLLNELLKG; // 0x38
	::System::String* JNGKJPNAJFE; // 0x40
	::System::String* PBKOLLIKKGG; // 0x48
	::System::String* KJJKFPANLNK; // 0x50
	::System::UInt64 CICCCJHJLJC; // 0x58
	::System::Int32 DGOHEMAHCHJ; // 0x60
	::System::Byte FAENICJPIJI; // 0x64
	::System::Byte NALJFKDIGOE; // 0x65
	::System::Byte IBBLKMJBGBE; // 0x66
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x67

	::System::Void _ctor(::PEAPKHJAIOE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PEAPKHJAIOE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPODPKPJJMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ILPLDCFCFEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_ILPLDCFCFEA_OFFSET))(this);
	}

	::System::String* BCIHCLEDJBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_BCIHCLEDJBK_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* NIAKFMICCIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_NIAKFMICCIP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPODPKPJJMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LKPKJCJHEIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::UInt64 PJOFEJFHPDG()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_PJOFEJFHPDG_OFFSET))(this);
	}

	::Foundation::AssetPath PPMOLHBHOFB()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + IPODPKPJJMO_PPMOLHBHOFB_OFFSET))(this);
	}
};
