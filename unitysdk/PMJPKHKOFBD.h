#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEKJMAKLGJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PMJPKHKOFBD_CMDKNODBPJG_OFFSET UNITYSDK_OFFSET(0x1BBA7F00)
#define PMJPKHKOFBD_DCCABFBODFP_OFFSET UNITYSDK_OFFSET(0x1BBA78B0)
#define PMJPKHKOFBD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BBA8010)
#define PMJPKHKOFBD_DMGHKFKDNGN_OFFSET UNITYSDK_OFFSET(0x1BBA7A00)
#define PMJPKHKOFBD_GPJEHENJHMG_OFFSET UNITYSDK_OFFSET(0x1BBA7DC0)
#define PMJPKHKOFBD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BBA79F0)
#define PMJPKHKOFBD_LEGCLNOFDBB_OFFSET UNITYSDK_OFFSET(0x1BBA7B40)
#define PMJPKHKOFBD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BBA8100)
#define PMJPKHKOFBD_NNOFCCKICMB_OFFSET UNITYSDK_OFFSET(0x1BBA7770)
#define PMJPKHKOFBD_PKAFLIDKBIL_OFFSET UNITYSDK_OFFSET(0x1BBA7C80)
#define PMJPKHKOFBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA7760)

inline static constexpr unsigned int PMJPKHKOFBD_TypeDefinitionIndex = 14527;

class PMJPKHKOFBD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NEKJMAKLGJI PCKGGOHFLAO; // 0x18
	::System::String* DIKHBLIHNBB; // 0x28
	::System::Int32 CEBCLPCOIDJ; // 0x30
	::System::Int32 GPDPFCKIBLB; // 0x34
	::System::Int32 PJIPEIGMOCC; // 0x38
	::System::Int32 AKNIBBPGGLH; // 0x3C
	::System::Byte NALJFKDIGOE; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x43
	::System::Int32 NFLNIJMJLDA; // 0x44
	::System::Int32 AOHEKAPEKLL; // 0x48

	::System::Void _ctor(::NEKJMAKLGJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NEKJMAKLGJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMJPKHKOFBD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NNOFCCKICMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_NNOFCCKICMB_OFFSET))(this);
	}

	::System::Int32 DCCABFBODFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_DCCABFBODFP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DMGHKFKDNGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_DMGHKFKDNGN_OFFSET))(this);
	}

	::System::Int32 LEGCLNOFDBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_LEGCLNOFDBB_OFFSET))(this);
	}

	::System::Int32 PKAFLIDKBIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_PKAFLIDKBIL_OFFSET))(this);
	}

	::System::Int32 GPJEHENJHMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_GPJEHENJHMG_OFFSET))(this);
	}

	::System::String* CMDKNODBPJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_CMDKNODBPJG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJPKHKOFBD_LHFANFEPJHL_OFFSET))(this);
	}
};
