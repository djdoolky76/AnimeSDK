#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMKFIAMBPGH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CEMAKFPGMHH_ACOBFABNIPK_OFFSET UNITYSDK_OFFSET(0x17975040)
#define CEMAKFPGMHH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x179753D0)
#define CEMAKFPGMHH_DNIENMDPAHA_OFFSET UNITYSDK_OFFSET(0x17974F00)
#define CEMAKFPGMHH_FHIFHHHLECG_OFFSET UNITYSDK_OFFSET(0x17975290)
#define CEMAKFPGMHH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x179754C0)
#define CEMAKFPGMHH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17974EF0)
#define CEMAKFPGMHH_MMHBAJJNCJJ_OFFSET UNITYSDK_OFFSET(0x17975180)
#define CEMAKFPGMHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17974EE0)

inline static constexpr unsigned int CEMAKFPGMHH_TypeDefinitionIndex = 14581;

class CEMAKFPGMHH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MMKFIAMBPGH PCKGGOHFLAO; // 0x18
	::System::String* KIJOFFGMMEL; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KGHMJDJPIDE; // 0x34
	::System::Int32 OJHLPCDAJLF; // 0x38
	::System::Int32 MANPMNEAGLM; // 0x3C

	::System::Void _ctor(::MMKFIAMBPGH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MMKFIAMBPGH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CEMAKFPGMHH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DNIENMDPAHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_DNIENMDPAHA_OFFSET))(this);
	}

	::System::Int32 ACOBFABNIPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_ACOBFABNIPK_OFFSET))(this);
	}

	::System::String* MMHBAJJNCJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_MMHBAJJNCJJ_OFFSET))(this);
	}

	::System::Int32 FHIFHHHLECG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_FHIFHHHLECG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CEMAKFPGMHH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
