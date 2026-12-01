#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DANCEMLAGLF_AKHLJIPLKHC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DANCEMLAGLF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1797FBA0)
#define DANCEMLAGLF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DANCEMLAGLF_EBHODABEJIC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DANCEMLAGLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DANCEMLAGLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DANCEMLAGLF_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DANCEMLAGLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DANCEMLAGLF_TypeDefinitionIndex = 17734;

struct alignas(4) DANCEMLAGLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCEMLAGLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DANCEMLAGLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DANCEMLAGLF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 JFANLBPKKKC, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DANCEMLAGLF(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DANCEMLAGLF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, JFANLBPKKKC, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EBHODABEJIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCEMLAGLF_EBHODABEJIC_OFFSET))(this);
	}

	/*
	::DANCEMLAGLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DANCEMLAGLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DANCEMLAGLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCEMLAGLF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AKHLJIPLKHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCEMLAGLF_AKHLJIPLKHC_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCEMLAGLF_OOKEEBOKIJF_OFFSET))(this);
	}
};
