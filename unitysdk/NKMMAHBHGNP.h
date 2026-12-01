#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECJNAKICABL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NKMMAHBHGNP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7FC8B0)
#define NKMMAHBHGNP_EIOLNNOAIJH_OFFSET UNITYSDK_OFFSET(0x1D7FC9A0)
#define NKMMAHBHGNP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7FCAB0)
#define NKMMAHBHGNP_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x1D7FCAC0)
#define NKMMAHBHGNP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7FCC00)
#define NKMMAHBHGNP_PLNIHBIFCHL_OFFSET UNITYSDK_OFFSET(0x1D7FCC10)
#define NKMMAHBHGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7FC8A0)

inline static constexpr unsigned int NKMMAHBHGNP_TypeDefinitionIndex = 15029;

class NKMMAHBHGNP : public ::System::Object
{
public:
	::ECJNAKICABL PCKGGOHFLAO; // 0x10
	::System::String* PNDIAEDBFKJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LIJJIIJFFEE; // 0x34
	::System::Int32 DNHPPEELNFG; // 0x38

	::System::Void _ctor(::ECJNAKICABL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ECJNAKICABL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKMMAHBHGNP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* EIOLNNOAIJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_EIOLNNOAIJH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PLNIHBIFCHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMMAHBHGNP_PLNIHBIFCHL_OFFSET))(this);
	}
};
