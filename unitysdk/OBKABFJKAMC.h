#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGGGELEKGKM.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBKABFJKAMC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C59EA0)
#define OBKABFJKAMC_ALPHBGIHDBK_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define OBKABFJKAMC_DOAAAEBPPCO_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define OBKABFJKAMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBKABFJKAMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBKABFJKAMC_HBPEGDLOHPA_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define OBKABFJKAMC_IDJKACFNPOE_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define OBKABFJKAMC_NBPMBFECBCP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBKABFJKAMC_NJFEGCAHGOH_OFFSET UNITYSDK_OFFSET(0x7A90B0)
#define OBKABFJKAMC_OAIOOLOIDCA_OFFSET UNITYSDK_OFFSET(0x7F9D80)
#define OBKABFJKAMC_OEDHMKICFMF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBKABFJKAMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBKABFJKAMC_TypeDefinitionIndex = 13507;

struct alignas(4) OBKABFJKAMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKABFJKAMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HBPEGDLOHPA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_HBPEGDLOHPA_OFFSET))(this);
	}

	::AGGGELEKGKM IDJKACFNPOE()
	{
		return ((::AGGGELEKGKM(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_IDJKACFNPOE_OFFSET))(this);
	}

	::System::Boolean OAIOOLOIDCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_OAIOOLOIDCA_OFFSET))(this);
	}

	::System::Int32 OEDHMKICFMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_OEDHMKICFMF_OFFSET))(this);
	}

	::System::String* ALPHBGIHDBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_ALPHBGIHDBK_OFFSET))(this);
	}

	::System::Int32 NJFEGCAHGOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_NJFEGCAHGOH_OFFSET))(this);
	}

	::System::Int32 NBPMBFECBCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_NBPMBFECBCP_OFFSET))(this);
	}

	/*
	::OBKABFJKAMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBKABFJKAMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKABFJKAMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DOAAAEBPPCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKABFJKAMC_DOAAAEBPPCO_OFFSET))(this);
	}

	/*
	static ::OBKABFJKAMC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBKABFJKAMC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBKABFJKAMC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
