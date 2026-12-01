#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PNPJLCEHANJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0E1CE0)
#define PNPJLCEHANJ_EJMBIJFEEAB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PNPJLCEHANJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PNPJLCEHANJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNPJLCEHANJ_HNKHNBLLCLN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PNPJLCEHANJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PNPJLCEHANJ_TypeDefinitionIndex = 10348;

struct alignas(4) PNPJLCEHANJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPJLCEHANJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNPJLCEHANJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HNKHNBLLCLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPJLCEHANJ_HNKHNBLLCLN_OFFSET))(this);
	}

	/*
	static ::PNPJLCEHANJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PNPJLCEHANJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PNPJLCEHANJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PNPJLCEHANJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNPJLCEHANJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNPJLCEHANJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EJMBIJFEEAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPJLCEHANJ_EJMBIJFEEAB_OFFSET))(this);
	}
};
