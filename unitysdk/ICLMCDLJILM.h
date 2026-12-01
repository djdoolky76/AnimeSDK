#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCIBCPOAJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ICLMCDLJILM_AANIFDLBLCH_OFFSET UNITYSDK_OFFSET(0x188FFD80)
#define ICLMCDLJILM_ADKDEBDFGCJ_OFFSET UNITYSDK_OFFSET(0x188FFEC0)
#define ICLMCDLJILM_AGOMNKBDDED_OFFSET UNITYSDK_OFFSET(0x188FFC40)
#define ICLMCDLJILM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188FFB50)
#define ICLMCDLJILM_FGCFFDPGLEH_OFFSET UNITYSDK_OFFSET(0x188FFFD0)
#define ICLMCDLJILM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x189001F0)
#define ICLMCDLJILM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18900200)
#define ICLMCDLJILM_OMOGJMIFGDD_OFFSET UNITYSDK_OFFSET(0x189000E0)
#define ICLMCDLJILM__CTOR_OFFSET UNITYSDK_OFFSET(0x188FFB40)

inline static constexpr unsigned int ICLMCDLJILM_TypeDefinitionIndex = 14542;

class ICLMCDLJILM : public ::System::Object
{
public:
	::GBCIBCPOAJJ PCKGGOHFLAO; // 0x10
	::System::String* PGCOPOGOJAC; // 0x20
	::System::String* LNGPAJJHPEI; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* DKAGPHHEKML; // 0x38
	::System::Int32 MKIKDEGAMAM; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 EKHBMIPFGLD; // 0x48

	::System::Void _ctor(::GBCIBCPOAJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GBCIBCPOAJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICLMCDLJILM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AGOMNKBDDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_AGOMNKBDDED_OFFSET))(this);
	}

	::System::Int32 AANIFDLBLCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_AANIFDLBLCH_OFFSET))(this);
	}

	::System::String* ADKDEBDFGCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_ADKDEBDFGCJ_OFFSET))(this);
	}

	::System::String* FGCFFDPGLEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_FGCFFDPGLEH_OFFSET))(this);
	}

	::System::String* OMOGJMIFGDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_OMOGJMIFGDD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ICLMCDLJILM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMCDLJILM_LHFANFEPJHL_OFFSET))(this);
	}
};
