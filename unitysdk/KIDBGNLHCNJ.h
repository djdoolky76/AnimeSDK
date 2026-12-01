#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGFIJOFPNAC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KIDBGNLHCNJ_AMPHAIJPLAM_OFFSET UNITYSDK_OFFSET(0x18068DE0)
#define KIDBGNLHCNJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18068CF0)
#define KIDBGNLHCNJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18068F00)
#define KIDBGNLHCNJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18069040)
#define KIDBGNLHCNJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18068EF0)
#define KIDBGNLHCNJ_MCGCBKFCMFH_OFFSET UNITYSDK_OFFSET(0x18069050)
#define KIDBGNLHCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18068CE0)

inline static constexpr unsigned int KIDBGNLHCNJ_TypeDefinitionIndex = 17197;

class KIDBGNLHCNJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NGFIJOFPNAC PCKGGOHFLAO; // 0x18
	::System::String* NOFHOBCJOGJ; // 0x28
	::System::String* NAAIAAHLPAF; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::NGFIJOFPNAC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NGFIJOFPNAC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* AMPHAIJPLAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_AMPHAIJPLAM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MCGCBKFCMFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDBGNLHCNJ_MCGCBKFCMFH_OFFSET))(this);
	}
};
