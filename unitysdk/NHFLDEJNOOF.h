#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFFHCMECIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NHFLDEJNOOF_AJLDJPNOMFM_OFFSET UNITYSDK_OFFSET(0x1E7B24E0)
#define NHFLDEJNOOF_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x1E7B2080)
#define NHFLDEJNOOF_CNHADHNMHHC_OFFSET UNITYSDK_OFFSET(0x1E7B1E20)
#define NHFLDEJNOOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7B22D0)
#define NHFLDEJNOOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7B2070)
#define NHFLDEJNOOF_KMLAOKBCDEN_OFFSET UNITYSDK_OFFSET(0x1E7B21C0)
#define NHFLDEJNOOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7B24D0)
#define NHFLDEJNOOF_MEGOLIOCHOI_OFFSET UNITYSDK_OFFSET(0x1E7B23C0)
#define NHFLDEJNOOF_PJJNMABBKGC_OFFSET UNITYSDK_OFFSET(0x1E7B1F30)
#define NHFLDEJNOOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1E10)

inline static constexpr unsigned int NHFLDEJNOOF_TypeDefinitionIndex = 11508;

class NHFLDEJNOOF : public ::System::Object
{
public:
	::System::String* BGOOIKMDCND; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* DMJJGNKIECH; // 0x20
	::LMFFHCMECIA PCKGGOHFLAO; // 0x28
	::System::String* GFHLCDLMGBK; // 0x38
	::System::String* LMCLJPIJFNL; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 FGGGOJGEFGP; // 0x4C
	::System::Int32 FDCBIICJEFM; // 0x50
	::System::Int32 LDKFHJLHJKN; // 0x54

	::System::Void _ctor(::LMFFHCMECIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LMFFHCMECIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NHFLDEJNOOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CNHADHNMHHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_CNHADHNMHHC_OFFSET))(this);
	}

	::System::Int32 PJJNMABBKGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_PJJNMABBKGC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_ALANFCKBJGA_OFFSET))(this);
	}

	::System::String* KMLAOKBCDEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_KMLAOKBCDEN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MEGOLIOCHOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_MEGOLIOCHOI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AJLDJPNOMFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFLDEJNOOF_AJLDJPNOMFM_OFFSET))(this);
	}
};
