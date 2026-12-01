#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNHBPNCECJG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1528EC90)
#define CNHBPNCECJG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNHBPNCECJG_EHPGLNOLLGG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CNHBPNCECJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNHBPNCECJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNHBPNCECJG_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CNHBPNCECJG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNHBPNCECJG_TypeDefinitionIndex = 10640;

struct alignas(4) CNHBPNCECJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHBPNCECJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNHBPNCECJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CNHBPNCECJG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNHBPNCECJG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNHBPNCECJG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHBPNCECJG_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::CNHBPNCECJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNHBPNCECJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNHBPNCECJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EHPGLNOLLGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHBPNCECJG_EHPGLNOLLGG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHBPNCECJG_BHPEICEOEGE_OFFSET))(this);
	}
};
