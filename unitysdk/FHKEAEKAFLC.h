#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FHKEAEKAFLC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C16F10)
#define FHKEAEKAFLC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FHKEAEKAFLC_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FHKEAEKAFLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FHKEAEKAFLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHKEAEKAFLC_KGLNEFKGGLC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FHKEAEKAFLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FHKEAEKAFLC_TypeDefinitionIndex = 9188;

struct alignas(4) FHKEAEKAFLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHKEAEKAFLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CFFINOGBNIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_CFFINOGBNIG_OFFSET))(this);
	}

	/*
	::FHKEAEKAFLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHKEAEKAFLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KGLNEFKGGLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_KGLNEFKGGLC_OFFSET))(this);
	}

	/*
	static ::FHKEAEKAFLC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FHKEAEKAFLC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKEAEKAFLC_BHPEICEOEGE_OFFSET))(this);
	}
};
