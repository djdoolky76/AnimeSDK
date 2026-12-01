#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJGLNFLFLBM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IFKAGJMCODN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141D7420)
#define IFKAGJMCODN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141D7410)
#define IFKAGJMCODN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141D7510)
#define IFKAGJMCODN_LHOANGJACLN_OFFSET UNITYSDK_OFFSET(0x141D72D0)
#define IFKAGJMCODN_NKAJKCDNOPA_OFFSET UNITYSDK_OFFSET(0x141D7520)
#define IFKAGJMCODN__CTOR_OFFSET UNITYSDK_OFFSET(0x141D72C0)

inline static constexpr unsigned int IFKAGJMCODN_TypeDefinitionIndex = 13331;

class IFKAGJMCODN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PJGLNFLFLBM PCKGGOHFLAO; // 0x18
	::System::Int32 PKLCMBHLAJN; // 0x28
	::System::Int32 JKEFIENANMG; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::PJGLNFLFLBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJGLNFLFLBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IFKAGJMCODN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LHOANGJACLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKAGJMCODN_LHOANGJACLN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFKAGJMCODN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKAGJMCODN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKAGJMCODN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NKAJKCDNOPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKAGJMCODN_NKAJKCDNOPA_OFFSET))(this);
	}
};
