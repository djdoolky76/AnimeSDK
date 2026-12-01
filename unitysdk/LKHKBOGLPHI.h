#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBCEPIFHIOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKHKBOGLPHI_DCHDCNEJHEA_OFFSET UNITYSDK_OFFSET(0x1745D6C0)
#define LKHKBOGLPHI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1745DBF0)
#define LKHKBOGLPHI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1745D7E0)
#define LKHKBOGLPHI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1745D590)
#define LKHKBOGLPHI_HNIKMKHGBIE_OFFSET UNITYSDK_OFFSET(0x1745D950)
#define LKHKBOGLPHI_JLBEJEHIAMJ_OFFSET UNITYSDK_OFFSET(0x1745D5A0)
#define LKHKBOGLPHI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1745DA70)
#define LKHKBOGLPHI_OELDACMPPIB_OFFSET UNITYSDK_OFFSET(0x1745DA80)
#define LKHKBOGLPHI_PNEOEOMHNHO_OFFSET UNITYSDK_OFFSET(0x1745D470)
#define LKHKBOGLPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1745D460)

inline static constexpr unsigned int LKHKBOGLPHI_TypeDefinitionIndex = 14484;

class LKHKBOGLPHI : public ::System::Object
{
public:
	::System::String* FGGJCDIANBO; // 0x10
	::FBCEPIFHIOF PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* LENCIFAPNJM; // 0x28
	::System::String* NLHIGGGGFLP; // 0x30
	::System::String* LHBPKGHMLOO; // 0x38
	::System::String* LKHDABGBGNN; // 0x40
	::System::String* OOPOHKJFOEM; // 0x48
	::System::String* BNCOFNGHJNC; // 0x50
	::System::String* PCONGEFAFKL; // 0x58
	::System::String* GCLBMOPEJNP; // 0x60
	::System::String* CAGDPAIOJLB; // 0x68
	::System::String* PHNPELMCDKP; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* NJJPMDKJINC; // 0x78
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x80
	::System::String* DHNNHFKJMOA; // 0x88
	::System::String* GKAKJAMJANA; // 0x90
	::System::Int32 DAAFMHLEBCE; // 0x98
	::System::Byte KPBGKIKMIKC; // 0x9C
	::System::Boolean IMMKLCEOOEF; // 0x9D
	::System::Byte _padding0[0x2];
	::System::Int32 MKBOALJNGDB; // 0xA0
	::System::Byte FAENICJPIJI; // 0xA4
	::System::Byte IBBLKMJBGBE; // 0xA5
	::System::Byte NALJFKDIGOE; // 0xA6
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0xA7

	::System::Void _ctor(::FBCEPIFHIOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FBCEPIFHIOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LKHKBOGLPHI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PNEOEOMHNHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_PNEOEOMHNHO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JLBEJEHIAMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_JLBEJEHIAMJ_OFFSET))(this);
	}

	::System::String* DCHDCNEJHEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_DCHDCNEJHEA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* HNIKMKHGBIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_HNIKMKHGBIE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OELDACMPPIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_OELDACMPPIB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHKBOGLPHI_DJOBENINBLG_OFFSET))(this);
	}
};
