#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNFONPFINDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EEHELLDBAEE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B3DB10)
#define EEHELLDBAEE_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x16B3DC10)
#define EEHELLDBAEE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16B3DD20)
#define EEHELLDBAEE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B3DB00)
#define EEHELLDBAEE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B3DC00)
#define EEHELLDBAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3DAF0)

inline static constexpr unsigned int EEHELLDBAEE_TypeDefinitionIndex = 9517;

class EEHELLDBAEE : public ::System::Object
{
public:
	::System::String* IGMCFNIELBE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::LNFONPFINDN PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::LNFONPFINDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNFONPFINDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEHELLDBAEE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEHELLDBAEE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELLDBAEE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELLDBAEE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELLDBAEE_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELLDBAEE_GCBPCEEKCKB_OFFSET))(this);
	}
};
