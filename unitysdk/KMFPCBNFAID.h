#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KMFPCBNFAID_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMFPCBNFAID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1806AAC0)
#define KMFPCBNFAID_EKDFHPJDHNJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KMFPCBNFAID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMFPCBNFAID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMFPCBNFAID_LBFJNBHCDBP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KMFPCBNFAID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMFPCBNFAID_TypeDefinitionIndex = 9627;

struct alignas(4) KMFPCBNFAID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFPCBNFAID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMFPCBNFAID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EKDFHPJDHNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFPCBNFAID_EKDFHPJDHNJ_OFFSET))(this);
	}

	::System::Int32 LBFJNBHCDBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFPCBNFAID_LBFJNBHCDBP_OFFSET))(this);
	}

	/*
	static ::KMFPCBNFAID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMFPCBNFAID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMFPCBNFAID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KMFPCBNFAID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMFPCBNFAID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMFPCBNFAID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFPCBNFAID_AKENPCNDJCB_OFFSET))(this);
	}
};
