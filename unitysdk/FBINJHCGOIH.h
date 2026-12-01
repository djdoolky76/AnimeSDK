#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCFNHJANJHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FBINJHCGOIH_DDIDPPELDIM_OFFSET UNITYSDK_OFFSET(0x16B4E590)
#define FBINJHCGOIH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B4E480)
#define FBINJHCGOIH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B4E570)
#define FBINJHCGOIH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B4E580)
#define FBINJHCGOIH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4E470)

inline static constexpr unsigned int FBINJHCGOIH_TypeDefinitionIndex = 15791;

class FBINJHCGOIH : public ::System::Object
{
public:
	::FCFNHJANJHP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HPANEHFOHGA; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::FCFNHJANJHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FCFNHJANJHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBINJHCGOIH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBINJHCGOIH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBINJHCGOIH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBINJHCGOIH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DDIDPPELDIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBINJHCGOIH_DDIDPPELDIM_OFFSET))(this);
	}
};
