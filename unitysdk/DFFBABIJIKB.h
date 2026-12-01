#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DFFBABIJIKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B2EC00)
#define DFFBABIJIKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DFFBABIJIKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DFFBABIJIKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFFBABIJIKB_NHKECEPDDJF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DFFBABIJIKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DFFBABIJIKB_TypeDefinitionIndex = 14563;

struct alignas(4) DFFBABIJIKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFBABIJIKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFFBABIJIKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFFBABIJIKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DFFBABIJIKB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DFFBABIJIKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NHKECEPDDJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFBABIJIKB_NHKECEPDDJF_OFFSET))(this);
	}

	/*
	::DFFBABIJIKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFFBABIJIKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFFBABIJIKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFBABIJIKB_BHPEICEOEGE_OFFSET))(this);
	}
};
