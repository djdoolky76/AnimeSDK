#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMFMFPGNAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EDEAMIFPEFM_ADBABJCLEOA_OFFSET UNITYSDK_OFFSET(0x193535D0)
#define EDEAMIFPEFM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x193534E0)
#define EDEAMIFPEFM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x193536E0)
#define EDEAMIFPEFM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x193534D0)
#define EDEAMIFPEFM_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x19353800)
#define EDEAMIFPEFM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x193537F0)
#define EDEAMIFPEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x193534C0)

inline static constexpr unsigned int EDEAMIFPEFM_TypeDefinitionIndex = 15348;

class EDEAMIFPEFM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IHNGFMBMBHL; // 0x18
	::System::String* KOLKIHNNOHD; // 0x20
	::ELMFMFPGNAP PCKGGOHFLAO; // 0x28
	::System::String* HCGGKAJNPMP; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::ELMFMFPGNAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELMFMFPGNAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDEAMIFPEFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* ADBABJCLEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_ADBABJCLEOA_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LDOLDDMLEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEAMIFPEFM_LDOLDDMLEOF_OFFSET))(this);
	}
};
