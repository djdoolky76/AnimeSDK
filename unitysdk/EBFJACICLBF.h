#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOOOLMMONON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EBFJACICLBF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145A6C30)
#define EBFJACICLBF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x145A69B0)
#define EBFJACICLBF_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x145A6750)
#define EBFJACICLBF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145A6D20)
#define EBFJACICLBF_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x145A7060)
#define EBFJACICLBF_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x145A6AF0)
#define EBFJACICLBF_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x145A6F50)
#define EBFJACICLBF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x145A6E40)
#define EBFJACICLBF_LFCCFCPJMNL_OFFSET UNITYSDK_OFFSET(0x145A6860)
#define EBFJACICLBF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145A69A0)
#define EBFJACICLBF_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x145A6D30)
#define EBFJACICLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x145A6740)

inline static constexpr unsigned int EBFJACICLBF_TypeDefinitionIndex = 9775;

class EBFJACICLBF : public ::System::Object
{
public:
	::System::String* JDPOPGJNMME; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::System::String* KAFAHOCMOMA; // 0x20
	::System::String* ALGFMEKFJID; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* PKNAAFCHGDN; // 0x38
	::IOOOLMMONON PCKGGOHFLAO; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Byte NALJFKDIGOE; // 0x52
	::System::Byte FAENICJPIJI; // 0x53
	::System::Int32 MKBOALJNGDB; // 0x54
	::System::Int32 LCDPPFFCFLL; // 0x58
	::System::Int32 LEOINBDGIAH; // 0x5C

	::System::Void _ctor(::IOOOLMMONON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOOOLMMONON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EBFJACICLBF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 LFCCFCPJMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_LFCCFCPJMNL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_IPCPMHJNCOE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBFJACICLBF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_JJMALLMIOKE_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFJACICLBF_HFILFDPJMIA_OFFSET))(this);
	}
};
