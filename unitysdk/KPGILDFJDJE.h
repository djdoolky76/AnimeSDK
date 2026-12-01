#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPGILDFJDJE_ACKOHGLEMNO_OFFSET UNITYSDK_OFFSET(0x79C140)
#define KPGILDFJDJE_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KPGILDFJDJE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D63DA0)
#define KPGILDFJDJE_DBJGAOJJBEK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KPGILDFJDJE_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KPGILDFJDJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPGILDFJDJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPGILDFJDJE_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPGILDFJDJE_IPCNPFHENGN_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define KPGILDFJDJE_JLDAMFLDJKM_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define KPGILDFJDJE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define KPGILDFJDJE_KHPLCCGLIIL_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define KPGILDFJDJE_LBADIKDLPLD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KPGILDFJDJE_MKJFHBLFHCF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KPGILDFJDJE_OEMLEPKAKLL_OFFSET UNITYSDK_OFFSET(0x7A04B0)
#define KPGILDFJDJE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPGILDFJDJE_TypeDefinitionIndex = 10231;

struct alignas(4) KPGILDFJDJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGILDFJDJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KHPLCCGLIIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_KHPLCCGLIIL_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_ICNLFGHDANE_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 ACKOHGLEMNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_ACKOHGLEMNO_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* DBJGAOJJBEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_DBJGAOJJBEK_OFFSET))(this);
	}

	::System::Boolean JLDAMFLDJKM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPGILDFJDJE_JLDAMFLDJKM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MKJFHBLFHCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_MKJFHBLFHCF_OFFSET))(this);
	}

	::System::Boolean OEMLEPKAKLL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_OEMLEPKAKLL_OFFSET))(this);
	}

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_FBJFOKLIEAI_OFFSET))(this);
	}

	/*
	static ::KPGILDFJDJE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPGILDFJDJE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPGILDFJDJE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LBADIKDLPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_LBADIKDLPLD_OFFSET))(this);
	}

	::System::Boolean IPCNPFHENGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGILDFJDJE_IPCNPFHENGN_OFFSET))(this);
	}

	/*
	::KPGILDFJDJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPGILDFJDJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGILDFJDJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
