#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGBALLMAIHO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DIODMINEBEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190BD6D0)
#define DIODMINEBEH_ENCEKOMNNPN_OFFSET UNITYSDK_OFFSET(0x190BD7C0)
#define DIODMINEBEH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190BDB50)
#define DIODMINEBEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190BDF30)
#define DIODMINEBEH_HPILKABJEAF_OFFSET UNITYSDK_OFFSET(0x190BE090)
#define DIODMINEBEH_HPKLKCNLNIA_OFFSET UNITYSDK_OFFSET(0x190BD5C0)
#define DIODMINEBEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190BDF40)
#define DIODMINEBEH_MAHNFHJMEFD_OFFSET UNITYSDK_OFFSET(0x190BDC90)
#define DIODMINEBEH_NINNPMIBLDB_OFFSET UNITYSDK_OFFSET(0x190BDF50)
#define DIODMINEBEH_NKKDNHNEOHJ_OFFSET UNITYSDK_OFFSET(0x190BD8D0)
#define DIODMINEBEH_OMNNIPFLBGG_OFFSET UNITYSDK_OFFSET(0x190BDA10)
#define DIODMINEBEH_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x190BDDF0)
#define DIODMINEBEH__CTOR_OFFSET UNITYSDK_OFFSET(0x190BD5B0)

inline static constexpr unsigned int DIODMINEBEH_TypeDefinitionIndex = 10429;

class DIODMINEBEH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* DLGLOLLEGII; // 0x18
	::CGBALLMAIHO PCKGGOHFLAO; // 0x20
	::System::String* NGOMKIKJBLE; // 0x30
	::System::Int32 OAANPKKANJM; // 0x38
	::System::Int32 LMAMOJOBPPL; // 0x3C
	::System::Int32 PEJOBEFAONF; // 0x40
	::System::Int32 AOMIAOLIHLK; // 0x44
	::System::Int32 MKBOALJNGDB; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Boolean OLFAOJOBFOI; // 0x4E
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4F
	::System::Byte NALJFKDIGOE; // 0x50
	::System::Byte _padding0[0x3];
	::System::Int32 CNHELCEGKNK; // 0x54

	::System::Void _ctor(::CGBALLMAIHO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CGBALLMAIHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DIODMINEBEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HPKLKCNLNIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_HPKLKCNLNIA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* ENCEKOMNNPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_ENCEKOMNNPN_OFFSET))(this);
	}

	::System::Int32 NKKDNHNEOHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_NKKDNHNEOHJ_OFFSET))(this);
	}

	::System::Int32 OMNNIPFLBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_OMNNIPFLBGG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean MAHNFHJMEFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_MAHNFHJMEFD_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIODMINEBEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NINNPMIBLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_NINNPMIBLDB_OFFSET))(this);
	}

	::System::Int32 HPILKABJEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODMINEBEH_HPILKABJEAF_OFFSET))(this);
	}
};
