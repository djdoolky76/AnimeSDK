#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKGPLGGFNPO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EAKIAKLHJGC_CEPNEJDPHOP_OFFSET UNITYSDK_OFFSET(0x1861E590)
#define EAKIAKLHJGC_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x1861E9E0)
#define EAKIAKLHJGC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1861E8F0)
#define EAKIAKLHJGC_FHKLGJPMGEP_OFFSET UNITYSDK_OFFSET(0x1861E6A0)
#define EAKIAKLHJGC_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x1861E7B0)
#define EAKIAKLHJGC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1861EC30)
#define EAKIAKLHJGC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1861EC40)
#define EAKIAKLHJGC_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x1861EB20)
#define EAKIAKLHJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1861E580)

inline static constexpr unsigned int EAKIAKLHJGC_TypeDefinitionIndex = 11601;

class EAKIAKLHJGC : public ::System::Object
{
public:
	::System::String* BHBEEKNHMJD; // 0x10
	::System::String* DJNILOJLEKO; // 0x18
	::CKGPLGGFNPO PCKGGOHFLAO; // 0x20
	::System::String* KNIGKALENNA; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 MNLKIPELFOC; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 OBHCKKKCKCN; // 0x4C

	::System::Void _ctor(::CKGPLGGFNPO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CKGPLGGFNPO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EAKIAKLHJGC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CEPNEJDPHOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_CEPNEJDPHOP_OFFSET))(this);
	}

	::System::String* FHKLGJPMGEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_FHKLGJPMGEP_OFFSET))(this);
	}

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_GKJDFDILOGH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DIGJNPILPGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_DIGJNPILPGD_OFFSET))(this);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_PPJIHAIOBPH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKIAKLHJGC_LHFANFEPJHL_OFFSET))(this);
	}
};
