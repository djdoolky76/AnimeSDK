#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFCIBDHABHG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D2303B0)
#define LFCIBDHABHG_BAANNMGIDDB_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define LFCIBDHABHG_FAMEPBBPNBF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LFCIBDHABHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFCIBDHABHG_GCCELJDBPKM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFCIBDHABHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFCIBDHABHG_GOFHJKADIKL_OFFSET UNITYSDK_OFFSET(0x79C190)
#define LFCIBDHABHG_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LFCIBDHABHG_HDDFNDFKDPC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LFCIBDHABHG_HHCABPALCAB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LFCIBDHABHG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LFCIBDHABHG_OFNJHMGKIJJ_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define LFCIBDHABHG_PAEHJPLFFNO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LFCIBDHABHG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFCIBDHABHG_TypeDefinitionIndex = 12700;

struct alignas(4) LFCIBDHABHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFCIBDHABHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PAEHJPLFFNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_PAEHJPLFFNO_OFFSET))(this);
	}

	/*
	static ::LFCIBDHABHG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 FOMDGFNGDAP, ::System::Int32 FIKIGFFKNGG, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFCIBDHABHG(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFCIBDHABHG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, FOMDGFNGDAP, FIKIGFFKNGG, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BAANNMGIDDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_BAANNMGIDDB_OFFSET))(this);
	}

	::System::Boolean OFNJHMGKIJJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFCIBDHABHG_OFNJHMGKIJJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GOFHJKADIKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_GOFHJKADIKL_OFFSET))(this);
	}

	::System::String* FAMEPBBPNBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_FAMEPBBPNBF_OFFSET))(this);
	}

	::System::String* HHCABPALCAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_HHCABPALCAB_OFFSET))(this);
	}

	::System::Int32 GCCELJDBPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_GCCELJDBPKM_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::LFCIBDHABHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFCIBDHABHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFCIBDHABHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HDDFNDFKDPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIBDHABHG_HDDFNDFKDPC_OFFSET))(this);
	}
};
