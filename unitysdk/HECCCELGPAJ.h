#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDJHAJKBLNG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HECCCELGPAJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188F74B0)
#define HECCCELGPAJ_GHEIMMJDKKN_OFFSET UNITYSDK_OFFSET(0x188F7700)
#define HECCCELGPAJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188F75A0)
#define HECCCELGPAJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188F75B0)
#define HECCCELGPAJ_NHAEBONDHAM_OFFSET UNITYSDK_OFFSET(0x188F75C0)
#define HECCCELGPAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188F74A0)

inline static constexpr unsigned int HECCCELGPAJ_TypeDefinitionIndex = 17377;

class HECCCELGPAJ : public ::System::Object
{
public:
	::LDJHAJKBLNG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MBHGNHBHIDK; // 0x2C
	::System::Int32 MGEEIAOBELD; // 0x30

	::System::Void _ctor(::LDJHAJKBLNG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LDJHAJKBLNG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HECCCELGPAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECCCELGPAJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HECCCELGPAJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HECCCELGPAJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NHAEBONDHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HECCCELGPAJ_NHAEBONDHAM_OFFSET))(this);
	}

	::System::Int32 GHEIMMJDKKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HECCCELGPAJ_GHEIMMJDKKN_OFFSET))(this);
	}
};
