#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFHEDPMOJCD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FNIHIAPLPOK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6CE430)
#define FNIHIAPLPOK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1A6CDF50)
#define FNIHIAPLPOK_GJPKCCEDCCE_OFFSET UNITYSDK_OFFSET(0x1A6CE640)
#define FNIHIAPLPOK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6CE520)
#define FNIHIAPLPOK_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x1A6CE530)
#define FNIHIAPLPOK_IIPBILCJNCA_OFFSET UNITYSDK_OFFSET(0x1A6CE1A0)
#define FNIHIAPLPOK_KGLGKBHKCHC_OFFSET UNITYSDK_OFFSET(0x1A6CE090)
#define FNIHIAPLPOK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6CE2E0)
#define FNIHIAPLPOK_LKOHNMFGGMB_OFFSET UNITYSDK_OFFSET(0x1A6CE2F0)
#define FNIHIAPLPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6CDF40)

inline static constexpr unsigned int FNIHIAPLPOK_TypeDefinitionIndex = 11226;

class FNIHIAPLPOK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* AHNICCGLDKG; // 0x18
	::System::String* FJDOPHKKFBI; // 0x20
	::System::String* NGHIPHHGJLG; // 0x28
	::BFHEDPMOJCD PCKGGOHFLAO; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x44
	::System::Int32 GHLLNOFIKCB; // 0x48
	::System::Int32 GMNCDEICPDN; // 0x4C

	::System::Void _ctor(::BFHEDPMOJCD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BFHEDPMOJCD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNIHIAPLPOK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* KGLGKBHKCHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_KGLGKBHKCHC_OFFSET))(this);
	}

	::System::Int32 IIPBILCJNCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_IIPBILCJNCA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LKOHNMFGGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_LKOHNMFGGMB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* GJPKCCEDCCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIHIAPLPOK_GJPKCCEDCCE_OFFSET))(this);
	}
};
