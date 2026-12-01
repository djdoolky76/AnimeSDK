#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OABJPHCNBJB_AGJDNPMNPGP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OABJPHCNBJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F727600)
#define OABJPHCNBJB_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OABJPHCNBJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OABJPHCNBJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OABJPHCNBJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OABJPHCNBJB_TypeDefinitionIndex = 16769;

struct alignas(4) OABJPHCNBJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABJPHCNBJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OABJPHCNBJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AGJDNPMNPGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OABJPHCNBJB_AGJDNPMNPGP_OFFSET))(this);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OABJPHCNBJB_BDOJOIFCHAO_OFFSET))(this);
	}

	/*
	::OABJPHCNBJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OABJPHCNBJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OABJPHCNBJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OABJPHCNBJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OABJPHCNBJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OABJPHCNBJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
