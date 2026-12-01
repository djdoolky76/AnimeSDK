#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCCLCMLAIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IBEACGAFIHB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145531F0)
#define IBEACGAFIHB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14552F70)
#define IBEACGAFIHB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145532F0)
#define IBEACGAFIHB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145532E0)
#define IBEACGAFIHB_MNDJPLHKAGO_OFFSET UNITYSDK_OFFSET(0x145530B0)
#define IBEACGAFIHB_PNDAGNLFMAI_OFFSET UNITYSDK_OFFSET(0x14552E60)
#define IBEACGAFIHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14552E50)

inline static constexpr unsigned int IBEACGAFIHB_TypeDefinitionIndex = 9220;

class IBEACGAFIHB : public ::System::Object
{
public:
	::System::String* JANHEMJBKJL; // 0x10
	::GKCCLCMLAIG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 GNLBIFFFLJG; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::GKCCLCMLAIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKCCLCMLAIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IBEACGAFIHB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PNDAGNLFMAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEACGAFIHB_PNDAGNLFMAI_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEACGAFIHB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 MNDJPLHKAGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEACGAFIHB_MNDJPLHKAGO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEACGAFIHB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEACGAFIHB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBEACGAFIHB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
