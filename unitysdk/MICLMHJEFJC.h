#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBAGNKOPJCH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MICLMHJEFJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D9FFEC0)
#define MICLMHJEFJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA000F0)
#define MICLMHJEFJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA00100)
#define MICLMHJEFJC_MEMIOKDNKEO_OFFSET UNITYSDK_OFFSET(0x1D9FFFB0)
#define MICLMHJEFJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FFEB0)

inline static constexpr unsigned int MICLMHJEFJC_TypeDefinitionIndex = 15421;

class MICLMHJEFJC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HBAGNKOPJCH PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LIIJBLDAKKF; // 0x2C

	::System::Void _ctor(::HBAGNKOPJCH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HBAGNKOPJCH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MICLMHJEFJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICLMHJEFJC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MEMIOKDNKEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MICLMHJEFJC_MEMIOKDNKEO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MICLMHJEFJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICLMHJEFJC_LHFANFEPJHL_OFFSET))(this);
	}
};
