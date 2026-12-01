#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCGPDJJEBK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FAGDACJEPFG_CELJFEBHLDO_OFFSET UNITYSDK_OFFSET(0x16B4DB60)
#define FAGDACJEPFG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B4DA70)
#define FAGDACJEPFG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B4DA60)
#define FAGDACJEPFG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B4DC70)
#define FAGDACJEPFG_LLOFJPLMHEC_OFFSET UNITYSDK_OFFSET(0x16B4D950)
#define FAGDACJEPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4D940)

inline static constexpr unsigned int FAGDACJEPFG_TypeDefinitionIndex = 13039;

class FAGDACJEPFG : public ::System::Object
{
public:
	::ONCGPDJJEBK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FDNHHNDDFJA; // 0x28
	::System::String* ACBLIIOEOPC; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::ONCGPDJJEBK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ONCGPDJJEBK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FAGDACJEPFG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LLOFJPLMHEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGDACJEPFG_LLOFJPLMHEC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAGDACJEPFG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGDACJEPFG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CELJFEBHLDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGDACJEPFG_CELJFEBHLDO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGDACJEPFG_LHFANFEPJHL_OFFSET))(this);
	}
};
