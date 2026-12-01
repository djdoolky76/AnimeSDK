#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OBOBDJALOPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB943B0)
#define OBOBDJALOPL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBOBDJALOPL_CEJIFNAHANN_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OBOBDJALOPL_DJAJKNFDECH_OFFSET UNITYSDK_OFFSET(0x79B350)
#define OBOBDJALOPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBOBDJALOPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBOBDJALOPL_HJEMNKFKGNF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OBOBDJALOPL_MNFKBBFLBFE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBOBDJALOPL_NJFOMOFBJJI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define OBOBDJALOPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBOBDJALOPL_TypeDefinitionIndex = 15024;

struct alignas(4) OBOBDJALOPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOBDJALOPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOBDJALOPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MNFKBBFLBFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOBDJALOPL_MNFKBBFLBFE_OFFSET))(this);
	}

	/*
	static ::OBOBDJALOPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBOBDJALOPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBOBDJALOPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NJFOMOFBJJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOBDJALOPL_NJFOMOFBJJI_OFFSET))(this);
	}

	/*
	::OBOBDJALOPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBOBDJALOPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOBDJALOPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOBDJALOPL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean CEJIFNAHANN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBOBDJALOPL_CEJIFNAHANN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HJEMNKFKGNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOBDJALOPL_HJEMNKFKGNF_OFFSET))(this);
	}

	::System::Boolean DJAJKNFDECH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBOBDJALOPL_DJAJKNFDECH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
