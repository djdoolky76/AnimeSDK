#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AODJEDMDLOD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GAGLLLHEANF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x163491D0)
#define GAGLLLHEANF_EDLPANDGKAM_OFFSET UNITYSDK_OFFSET(0x163490A0)
#define GAGLLLHEANF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x163491C0)
#define GAGLLLHEANF_LCDPLKKNPMA_OFFSET UNITYSDK_OFFSET(0x16348E20)
#define GAGLLLHEANF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x163491B0)
#define GAGLLLHEANF_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x16348CE0)
#define GAGLLLHEANF_OIFOCOCEEFN_OFFSET UNITYSDK_OFFSET(0x16348F60)
#define GAGLLLHEANF_OMNEIEMCMOO_OFFSET UNITYSDK_OFFSET(0x163492C0)
#define GAGLLLHEANF__CTOR_OFFSET UNITYSDK_OFFSET(0x16348CD0)

inline static constexpr unsigned int GAGLLLHEANF_TypeDefinitionIndex = 12513;

class GAGLLLHEANF : public ::System::Object
{
public:
	::System::String* HKEDPHPNODH; // 0x10
	::AODJEDMDLOD PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MHIKJKNJGEB; // 0x30
	::System::Int32 GDJFNOKLGPM; // 0x34
	::System::Int32 FNMGPCGPONG; // 0x38
	::System::Int32 JDLEHENJKGB; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte KPBGKIKMIKC; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x43
	::System::Byte NALJFKDIGOE; // 0x44

	::System::Void _ctor(::AODJEDMDLOD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AODJEDMDLOD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GAGLLLHEANF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Int32 LCDPLKKNPMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_LCDPLKKNPMA_OFFSET))(this);
	}

	::System::Int32 OIFOCOCEEFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_OIFOCOCEEFN_OFFSET))(this);
	}

	::System::String* EDLPANDGKAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_EDLPANDGKAM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAGLLLHEANF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OMNEIEMCMOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGLLLHEANF_OMNEIEMCMOO_OFFSET))(this);
	}
};
