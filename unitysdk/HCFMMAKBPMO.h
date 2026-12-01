#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCGIDPCPLLK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HCFMMAKBPMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D37490)
#define HCFMMAKBPMO_GPCDGFHCPMK_OFFSET UNITYSDK_OFFSET(0x18D37340)
#define HCFMMAKBPMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D37580)
#define HCFMMAKBPMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D37480)
#define HCFMMAKBPMO_PGNHELDFJFC_OFFSET UNITYSDK_OFFSET(0x18D37200)
#define HCFMMAKBPMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D371F0)

inline static constexpr unsigned int HCFMMAKBPMO_TypeDefinitionIndex = 10594;

class HCFMMAKBPMO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GCGIDPCPLLK PCKGGOHFLAO; // 0x18
	::System::Int32 IADCIIMJKOC; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 EHKBHFEKIEG; // 0x30

	::System::Void _ctor(::GCGIDPCPLLK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GCGIDPCPLLK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCFMMAKBPMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PGNHELDFJFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFMMAKBPMO_PGNHELDFJFC_OFFSET))(this);
	}

	::System::Int32 GPCDGFHCPMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFMMAKBPMO_GPCDGFHCPMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFMMAKBPMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFMMAKBPMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCFMMAKBPMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
