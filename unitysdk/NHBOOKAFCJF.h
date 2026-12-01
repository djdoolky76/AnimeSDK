#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NHBOOKAFCJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E783130)
#define NHBOOKAFCJF_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NHBOOKAFCJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NHBOOKAFCJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHBOOKAFCJF_JCGALMOEIAG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NHBOOKAFCJF_JEFKKKJCDHA_OFFSET UNITYSDK_OFFSET(0x79B270)
#define NHBOOKAFCJF_KNMGCEKCAJN_OFFSET UNITYSDK_OFFSET(0x79B430)
#define NHBOOKAFCJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NHBOOKAFCJF_TypeDefinitionIndex = 15728;

struct alignas(4) NHBOOKAFCJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHBOOKAFCJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JEFKKKJCDHA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_JEFKKKJCDHA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NHBOOKAFCJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHBOOKAFCJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NHBOOKAFCJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NHBOOKAFCJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JCGALMOEIAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_JCGALMOEIAG_OFFSET))(this);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_DGDFHKMPLCL_OFFSET))(this);
	}

	::System::Int32 KNMGCEKCAJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBOOKAFCJF_KNMGCEKCAJN_OFFSET))(this);
	}
};
