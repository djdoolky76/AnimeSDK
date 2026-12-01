#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKMJGOBOBEP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HOHPLILAEBN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D3D570)
#define HOHPLILAEBN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D3D660)
#define HOHPLILAEBN_GMFMBDOOLFK_OFFSET UNITYSDK_OFFSET(0x18D3DB40)
#define HOHPLILAEBN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D3D560)
#define HOHPLILAEBN_KPOGINOEEND_OFFSET UNITYSDK_OFFSET(0x18D3D8C0)
#define HOHPLILAEBN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D3D8B0)
#define HOHPLILAEBN_MNBICEOLDMJ_OFFSET UNITYSDK_OFFSET(0x18D3D7A0)
#define HOHPLILAEBN_NINNPMIBLDB_OFFSET UNITYSDK_OFFSET(0x18D3DA00)
#define HOHPLILAEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x18D3D550)

inline static constexpr unsigned int HOHPLILAEBN_TypeDefinitionIndex = 16564;

class HOHPLILAEBN : public ::System::Object
{
public:
	::BKMJGOBOBEP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* NNGBFHMKJDA; // 0x28
	::System::Int32 AGMPGPLDKMG; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 HDIAONLDDFH; // 0x3C
	::System::Int32 LMAMOJOBPPL; // 0x40

	::System::Void _ctor(::BKMJGOBOBEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKMJGOBOBEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HOHPLILAEBN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOHPLILAEBN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* MNBICEOLDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_MNBICEOLDMJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KPOGINOEEND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_KPOGINOEEND_OFFSET))(this);
	}

	::System::Int32 NINNPMIBLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_NINNPMIBLDB_OFFSET))(this);
	}

	::System::Int32 GMFMBDOOLFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLILAEBN_GMFMBDOOLFK_OFFSET))(this);
	}
};
