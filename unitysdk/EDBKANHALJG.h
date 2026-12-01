#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOMKIGBMJPD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EDBKANHALJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6BF860)
#define EDBKANHALJG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1A6BF950)
#define EDBKANHALJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6BF850)
#define EDBKANHALJG_JKNFBLMGEMJ_OFFSET UNITYSDK_OFFSET(0x1A6BF730)
#define EDBKANHALJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6BF840)
#define EDBKANHALJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6BF720)

inline static constexpr unsigned int EDBKANHALJG_TypeDefinitionIndex = 11570;

class EDBKANHALJG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IOMKIGBMJPD PCKGGOHFLAO; // 0x18
	::System::String* LENGOMMHBCI; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::IOMKIGBMJPD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOMKIGBMJPD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDBKANHALJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JKNFBLMGEMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBKANHALJG_JKNFBLMGEMJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBKANHALJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDBKANHALJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBKANHALJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBKANHALJG_GCBPCEEKCKB_OFFSET))(this);
	}
};
