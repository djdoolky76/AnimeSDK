#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGEJIHAKCDG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MBLGGMACKJA_BHHFLHPDKLH_OFFSET UNITYSDK_OFFSET(0x1772D030)
#define MBLGGMACKJA_CCHLMFPMGPM_OFFSET UNITYSDK_OFFSET(0x1772CEE0)
#define MBLGGMACKJA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1772CCA0)
#define MBLGGMACKJA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1772D020)
#define MBLGGMACKJA_INGJBMBMLLP_OFFSET UNITYSDK_OFFSET(0x1772CB60)
#define MBLGGMACKJA_JICMMBEAODK_OFFSET UNITYSDK_OFFSET(0x1772CA20)
#define MBLGGMACKJA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1772CD90)
#define MBLGGMACKJA_PMLCELEJPMF_OFFSET UNITYSDK_OFFSET(0x1772CDA0)
#define MBLGGMACKJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1772CA10)

inline static constexpr unsigned int MBLGGMACKJA_TypeDefinitionIndex = 15507;

class MBLGGMACKJA : public ::System::Object
{
public:
	::AGEJIHAKCDG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 EOPEKHGIGMI; // 0x28
	::System::Int32 POBCGEOGKMF; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BNDBPAKMHNI; // 0x34
	::System::Int32 LBEAHHALEIJ; // 0x38
	::System::Int32 PEOBHPEFFGN; // 0x3C

	::System::Void _ctor(::AGEJIHAKCDG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AGEJIHAKCDG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MBLGGMACKJA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JICMMBEAODK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_JICMMBEAODK_OFFSET))(this);
	}

	::System::Int32 INGJBMBMLLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_INGJBMBMLLP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PMLCELEJPMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_PMLCELEJPMF_OFFSET))(this);
	}

	::System::Int32 CCHLMFPMGPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_CCHLMFPMGPM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MBLGGMACKJA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BHHFLHPDKLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGGMACKJA_BHHFLHPDKLH_OFFSET))(this);
	}
};
