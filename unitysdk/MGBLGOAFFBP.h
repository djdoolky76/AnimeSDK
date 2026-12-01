#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHMFOGBOLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MGBLGOAFFBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7E7FE0)
#define MGBLGOAFFBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7E7D50)
#define MGBLGOAFFBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7E8210)
#define MGBLGOAFFBP_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x1D7E7D60)
#define MGBLGOAFFBP_NFDBCIMLCED_OFFSET UNITYSDK_OFFSET(0x1D7E7EA0)
#define MGBLGOAFFBP_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1D7E80D0)
#define MGBLGOAFFBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E7D40)

inline static constexpr unsigned int MGBLGOAFFBP_TypeDefinitionIndex = 12516;

class MGBLGOAFFBP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EOHMFOGBOLC PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 KHEKFMFIJGO; // 0x2C
	::System::Int32 BNMDBAIPEBM; // 0x30
	::System::Int32 LKJJEMKKLOF; // 0x34

	::System::Void _ctor(::EOHMFOGBOLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EOHMFOGBOLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGBLGOAFFBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 NFDBCIMLCED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_NFDBCIMLCED_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBLGOAFFBP_LHFANFEPJHL_OFFSET))(this);
	}
};
