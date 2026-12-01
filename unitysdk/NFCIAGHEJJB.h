#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFCIAGHEJJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB78DE0)
#define NFCIAGHEJJB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFCIAGHEJJB_DNIEHAOJOPD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NFCIAGHEJJB_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NFCIAGHEJJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFCIAGHEJJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFCIAGHEJJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFCIAGHEJJB_TypeDefinitionIndex = 11945;

struct alignas(4) NFCIAGHEJJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFCIAGHEJJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFCIAGHEJJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NFCIAGHEJJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NFCIAGHEJJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFCIAGHEJJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DNIEHAOJOPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCIAGHEJJB_DNIEHAOJOPD_OFFSET))(this);
	}
};
