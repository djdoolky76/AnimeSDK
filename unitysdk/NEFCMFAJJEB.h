#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAEKAGFMPJM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NEFCMFAJJEB_BPFKPFPMPPB_OFFSET UNITYSDK_OFFSET(0x1D53D110)
#define NEFCMFAJJEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D53CF10)
#define NEFCMFAJJEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D53CEF0)
#define NEFCMFAJJEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D53CF00)
#define NEFCMFAJJEB_LPOFMMOFBPI_OFFSET UNITYSDK_OFFSET(0x1D53D000)
#define NEFCMFAJJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D53CEE0)

inline static constexpr unsigned int NEFCMFAJJEB_TypeDefinitionIndex = 11214;

class NEFCMFAJJEB : public ::System::Object
{
public:
	::System::String* FABNJKPALLN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PAEKAGFMPJM PCKGGOHFLAO; // 0x20
	::System::String* JNFGCDLBIGI; // 0x30
	::System::String* NLJFNKDMJPB; // 0x38
	::System::Int32 LDGFBJGGINF; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46

	::System::Void _ctor(::PAEKAGFMPJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAEKAGFMPJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NEFCMFAJJEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFCMFAJJEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCMFAJJEB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCMFAJJEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LPOFMMOFBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCMFAJJEB_LPOFMMOFBPI_OFFSET))(this);
	}

	::System::String* BPFKPFPMPPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCMFAJJEB_BPFKPFPMPPB_OFFSET))(this);
	}
};
