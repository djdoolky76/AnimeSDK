#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLFEFMCDLPN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CHPEPGCPGEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1528C570)
#define CHPEPGCPGEC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1528C770)
#define CHPEPGCPGEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1528C420)
#define CHPEPGCPGEC_HHLCIOOMDDP_OFFSET UNITYSDK_OFFSET(0x1528C660)
#define CHPEPGCPGEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1528C410)
#define CHPEPGCPGEC_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x1528C430)
#define CHPEPGCPGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1528C400)

inline static constexpr unsigned int CHPEPGCPGEC_TypeDefinitionIndex = 14690;

class CHPEPGCPGEC : public ::System::Object
{
public:
	::DLFEFMCDLPN PCKGGOHFLAO; // 0x10
	::System::String* ILFOMCHFCHH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 BIHGLFIFIHL; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::DLFEFMCDLPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLFEFMCDLPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHPEPGCPGEC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PDJPHENLOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_PDJPHENLOEC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HHLCIOOMDDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_HHLCIOOMDDP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPEPGCPGEC_GCBPCEEKCKB_OFFSET))(this);
	}
};
