#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IHFKNHLGJMP.h"

namespace FlatBuffers { class ByteBuffer; }

#define BEHNGOHNNNL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AD3380)
#define BEHNGOHNNNL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BEHNGOHNNNL_COKMKNEDIIF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BEHNGOHNNNL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BEHNGOHNNNL_FOPOKGADFBE_OFFSET UNITYSDK_OFFSET(0x834800)
#define BEHNGOHNNNL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEHNGOHNNNL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BEHNGOHNNNL_TypeDefinitionIndex = 13218;

struct alignas(4) BEHNGOHNNNL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEHNGOHNNNL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BEHNGOHNNNL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEHNGOHNNNL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BEHNGOHNNNL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BEHNGOHNNNL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FOPOKGADFBE(::System::Int32 NGPKCPFNILA, ::IHFKNHLGJMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHFKNHLGJMP&))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_FOPOKGADFBE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 COKMKNEDIIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHNGOHNNNL_COKMKNEDIIF_OFFSET))(this);
	}
};
