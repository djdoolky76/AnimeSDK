#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFMIFNBOGKD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADPDFJIPJHJ_DDBOOECFPJE_OFFSET UNITYSDK_OFFSET(0x152731D0)
#define ADPDFJIPJHJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15272FD0)
#define ADPDFJIPJHJ_FBFMHMJMBFJ_OFFSET UNITYSDK_OFFSET(0x15272C50)
#define ADPDFJIPJHJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15272D70)
#define ADPDFJIPJHJ_JIKBJAMFCHB_OFFSET UNITYSDK_OFFSET(0x15272EC0)
#define ADPDFJIPJHJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15272D60)
#define ADPDFJIPJHJ_LNHKJMDJFMO_OFFSET UNITYSDK_OFFSET(0x152730C0)
#define ADPDFJIPJHJ_NLGIFPDHDAM_OFFSET UNITYSDK_OFFSET(0x15272D80)
#define ADPDFJIPJHJ_PPBAADLJNIF_OFFSET UNITYSDK_OFFSET(0x15273310)
#define ADPDFJIPJHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15272C40)

inline static constexpr unsigned int ADPDFJIPJHJ_TypeDefinitionIndex = 14250;

class ADPDFJIPJHJ : public ::System::Object
{
public:
	::System::String* NMDGAJPNPIE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* APBCALDEEAM; // 0x20
	::System::String* MFOFAGNAAPB; // 0x28
	::IFMIFNBOGKD PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 HHHMJBALOME; // 0x44
	::System::Int32 MJBJAMPAEJF; // 0x48
	::System::Int32 BAKBLEHEIAC; // 0x4C

	::System::Void _ctor(::IFMIFNBOGKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFMIFNBOGKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FBFMHMJMBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_FBFMHMJMBFJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NLGIFPDHDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_NLGIFPDHDAM_OFFSET))(this);
	}

	::System::String* JIKBJAMFCHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_JIKBJAMFCHB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LNHKJMDJFMO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_LNHKJMDJFMO_OFFSET))(this);
	}

	::System::Int32 DDBOOECFPJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_DDBOOECFPJE_OFFSET))(this);
	}

	::System::Int32 PPBAADLJNIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPDFJIPJHJ_PPBAADLJNIF_OFFSET))(this);
	}
};
