#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EKOEKGIEHLP_ADEAAHPPBDL_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define EKOEKGIEHLP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168B1450)
#define EKOEKGIEHLP_EHEBDOFGOEC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EKOEKGIEHLP_FGHGFIHECDL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKOEKGIEHLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKOEKGIEHLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKOEKGIEHLP_MFOAJEHFIAE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EKOEKGIEHLP_OGACJJKIOEK_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define EKOEKGIEHLP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKOEKGIEHLP_TypeDefinitionIndex = 14957;

struct alignas(4) EKOEKGIEHLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKOEKGIEHLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OGACJJKIOEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_OGACJJKIOEK_OFFSET))(this);
	}

	::System::Boolean ADEAAHPPBDL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_ADEAAHPPBDL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MFOAJEHFIAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_MFOAJEHFIAE_OFFSET))(this);
	}

	::System::String* EHEBDOFGOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_EHEBDOFGOEC_OFFSET))(this);
	}

	/*
	static ::EKOEKGIEHLP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKOEKGIEHLP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FGHGFIHECDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_FGHGFIHECDL_OFFSET))(this);
	}

	/*
	::EKOEKGIEHLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKOEKGIEHLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKOEKGIEHLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
