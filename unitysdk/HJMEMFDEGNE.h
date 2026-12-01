#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NINNBPKPFDE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HJMEMFDEGNE_ANBKBBIIDDN_OFFSET UNITYSDK_OFFSET(0x1CB8E690)
#define HJMEMFDEGNE_BONLAJPKEAE_OFFSET UNITYSDK_OFFSET(0x1CB8E550)
#define HJMEMFDEGNE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB8EDF0)
#define HJMEMFDEGNE_EGDKOABLGFI_OFFSET UNITYSDK_OFFSET(0x1CB8ECB0)
#define HJMEMFDEGNE_EJAAOPDNCLI_OFFSET UNITYSDK_OFFSET(0x1CB8EB90)
#define HJMEMFDEGNE_FLAMOEKCAIL_OFFSET UNITYSDK_OFFSET(0x1CB8E940)
#define HJMEMFDEGNE_HALAEFPNAAH_OFFSET UNITYSDK_OFFSET(0x1CB8E3F0)
#define HJMEMFDEGNE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB8ECA0)
#define HJMEMFDEGNE_HKIFBBILNJH_OFFSET UNITYSDK_OFFSET(0x1CB8E7D0)
#define HJMEMFDEGNE_IEJDMBNHCMN_OFFSET UNITYSDK_OFFSET(0x1CB8EA80)
#define HJMEMFDEGNE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB8E930)
#define HJMEMFDEGNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8E3E0)

inline static constexpr unsigned int HJMEMFDEGNE_TypeDefinitionIndex = 17488;

class HJMEMFDEGNE : public ::System::Object
{
public:
	::System::String* MBIEPFMLHPD; // 0x10
	::System::String* GLIGMHPIFHP; // 0x18
	::NINNBPKPFDE PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 JMFLCFBFPJM; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean CNLPDPFBFIK; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Int32 MIIGPPLHBKJ; // 0x40
	::System::Int32 PCEODJDFJHM; // 0x44
	::System::Byte NALJFKDIGOE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding1[0x1];
	::System::Int32 GGEHLPCBCAA; // 0x4C
	::System::Single IGEIANLHPHE; // 0x50

	::System::Void _ctor(::NINNBPKPFDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NINNBPKPFDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HJMEMFDEGNE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single HALAEFPNAAH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_HALAEFPNAAH_OFFSET))(this);
	}

	::System::Int32 BONLAJPKEAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_BONLAJPKEAE_OFFSET))(this);
	}

	::System::Int32 ANBKBBIIDDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_ANBKBBIIDDN_OFFSET))(this);
	}

	::System::Boolean HKIFBBILNJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_HKIFBBILNJH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FLAMOEKCAIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_FLAMOEKCAIL_OFFSET))(this);
	}

	::System::String* IEJDMBNHCMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_IEJDMBNHCMN_OFFSET))(this);
	}

	::System::String* EJAAOPDNCLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_EJAAOPDNCLI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGDKOABLGFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_EGDKOABLGFI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMEMFDEGNE_DJOBENINBLG_OFFSET))(this);
	}
};
