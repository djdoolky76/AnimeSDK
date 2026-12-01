#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJEENBLMGCL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BILGJBEBNPM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149D0AF0)
#define BILGJBEBNPM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149D09A0)
#define BILGJBEBNPM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x149D0750)
#define BILGJBEBNPM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149D0AE0)
#define BILGJBEBNPM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149D0BE0)
#define BILGJBEBNPM_NIOHJPKCECB_OFFSET UNITYSDK_OFFSET(0x149D0860)
#define BILGJBEBNPM__CTOR_OFFSET UNITYSDK_OFFSET(0x149D0740)

inline static constexpr unsigned int BILGJBEBNPM_TypeDefinitionIndex = 13271;

class BILGJBEBNPM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::MJEENBLMGCL PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 JBDLCGMJKHF; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::MJEENBLMGCL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MJEENBLMGCL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BILGJBEBNPM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BILGJBEBNPM_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 NIOHJPKCECB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BILGJBEBNPM_NIOHJPKCECB_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BILGJBEBNPM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BILGJBEBNPM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILGJBEBNPM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BILGJBEBNPM_LHFANFEPJHL_OFFSET))(this);
	}
};
