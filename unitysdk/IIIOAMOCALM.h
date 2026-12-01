#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHNOGCFAIHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IIIOAMOCALM_CONELDENPKD_OFFSET UNITYSDK_OFFSET(0x16C36510)
#define IIIOAMOCALM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C36620)
#define IIIOAMOCALM_EJOHJKOHAAH_OFFSET UNITYSDK_OFFSET(0x16C36400)
#define IIIOAMOCALM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C362E0)
#define IIIOAMOCALM_LAFDKHIKDBL_OFFSET UNITYSDK_OFFSET(0x16C362F0)
#define IIIOAMOCALM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C36710)
#define IIIOAMOCALM_NGMIKEAGAFO_OFFSET UNITYSDK_OFFSET(0x16C36720)
#define IIIOAMOCALM_NIDNBFOLBGE_OFFSET UNITYSDK_OFFSET(0x16C361D0)
#define IIIOAMOCALM__CTOR_OFFSET UNITYSDK_OFFSET(0x16C361C0)

inline static constexpr unsigned int IIIOAMOCALM_TypeDefinitionIndex = 16276;

class IIIOAMOCALM : public ::System::Object
{
public:
	::System::String* BMPDGHCPFOI; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* DGGJCEOOCHO; // 0x20
	::System::String* NHBDDCGGJDD; // 0x28
	::System::String* IKKFIONOIIF; // 0x30
	::System::String* ENHMANHMLKD; // 0x38
	::FHNOGCFAIHE PCKGGOHFLAO; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52

	::System::Void _ctor(::FHNOGCFAIHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FHNOGCFAIHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IIIOAMOCALM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NIDNBFOLBGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_NIDNBFOLBGE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIIOAMOCALM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LAFDKHIKDBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_LAFDKHIKDBL_OFFSET))(this);
	}

	::System::String* EJOHJKOHAAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_EJOHJKOHAAH_OFFSET))(this);
	}

	::System::String* CONELDENPKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_CONELDENPKD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* NGMIKEAGAFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIOAMOCALM_NGMIKEAGAFO_OFFSET))(this);
	}
};
