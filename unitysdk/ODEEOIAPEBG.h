#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMDGCFCGHMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ODEEOIAPEBG_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x1E0CECC0)
#define ODEEOIAPEBG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0CEBD0)
#define ODEEOIAPEBG_EIAMCPBJEFC_OFFSET UNITYSDK_OFFSET(0x1E0CE840)
#define ODEEOIAPEBG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0CE830)
#define ODEEOIAPEBG_HPGFDFMEFKD_OFFSET UNITYSDK_OFFSET(0x1E0CE4A0)
#define ODEEOIAPEBG_IDFIMENPFLI_OFFSET UNITYSDK_OFFSET(0x1E0CEF50)
#define ODEEOIAPEBG_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x1E0CE720)
#define ODEEOIAPEBG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0CEF40)
#define ODEEOIAPEBG_LJBPBPOCJDM_OFFSET UNITYSDK_OFFSET(0x1E0CEA90)
#define ODEEOIAPEBG_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x1E0CEE00)
#define ODEEOIAPEBG_NJJHCHALEMH_OFFSET UNITYSDK_OFFSET(0x1E0CE950)
#define ODEEOIAPEBG_PDPLGGIIHKK_OFFSET UNITYSDK_OFFSET(0x1E0CE5E0)
#define ODEEOIAPEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CE490)

inline static constexpr unsigned int ODEEOIAPEBG_TypeDefinitionIndex = 16350;

class ODEEOIAPEBG : public ::System::Object
{
public:
	::GMDGCFCGHMI PCKGGOHFLAO; // 0x10
	::System::String* GLABFHHDLJC; // 0x20
	::System::String* AFNNDHPNMAE; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 HIMMJIPJBLE; // 0x38
	::System::Int32 NININOLJOFE; // 0x3C
	::System::Int32 IMMKLCEOOEF; // 0x40
	::System::Int32 KCBDFNFHLIG; // 0x44
	::System::Int32 GLPPMPNNCNC; // 0x48
	::System::Int32 HLMIIFPKDON; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Byte NALJFKDIGOE; // 0x53
	::System::Byte KPBGKIKMIKC; // 0x54
	::System::Byte _padding0[0x3];
	::System::Int32 AEJCDCLHDIK; // 0x58

	::System::Void _ctor(::GMDGCFCGHMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGCFCGHMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODEEOIAPEBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HPGFDFMEFKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_HPGFDFMEFKD_OFFSET))(this);
	}

	::System::Int32 PDPLGGIIHKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_PDPLGGIIHKK_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EIAMCPBJEFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_EIAMCPBJEFC_OFFSET))(this);
	}

	::System::Int32 NJJHCHALEMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_NJJHCHALEMH_OFFSET))(this);
	}

	::System::Int32 LJBPBPOCJDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_LJBPBPOCJDM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AECBDNDAOJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_NBKAEPPGBFH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IDFIMENPFLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEOIAPEBG_IDFIMENPFLI_OFFSET))(this);
	}
};
