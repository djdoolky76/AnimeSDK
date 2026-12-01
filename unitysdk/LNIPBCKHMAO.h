#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIFNICMHBPM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LNIPBCKHMAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D239870)
#define LNIPBCKHMAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D239640)
#define LNIPBCKHMAO_IMABMMBEGFB_OFFSET UNITYSDK_OFFSET(0x1D239970)
#define LNIPBCKHMAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D239960)
#define LNIPBCKHMAO_NODKMFJOPGC_OFFSET UNITYSDK_OFFSET(0x1D239650)
#define LNIPBCKHMAO_PGABEAHHDLI_OFFSET UNITYSDK_OFFSET(0x1D239760)
#define LNIPBCKHMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D239630)

inline static constexpr unsigned int LNIPBCKHMAO_TypeDefinitionIndex = 13660;

class LNIPBCKHMAO : public ::System::Object
{
public:
	::System::String* ENPBOPAPHHJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* GGOOHNBNHPB; // 0x20
	::System::String* FGEADBNJDLJ; // 0x28
	::IIFNICMHBPM PCKGGOHFLAO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::IIFNICMHBPM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IIFNICMHBPM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LNIPBCKHMAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NODKMFJOPGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_NODKMFJOPGC_OFFSET))(this);
	}

	::System::String* PGABEAHHDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_PGABEAHHDLI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IMABMMBEGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIPBCKHMAO_IMABMMBEGFB_OFFSET))(this);
	}
};
