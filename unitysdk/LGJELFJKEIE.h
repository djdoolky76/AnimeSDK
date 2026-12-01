#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LGJELFJKEIE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1696B5D0)
#define LGJELFJKEIE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGJELFJKEIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGJELFJKEIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGJELFJKEIE_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define LGJELFJKEIE_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define LGJELFJKEIE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGJELFJKEIE_TypeDefinitionIndex = 17930;

struct alignas(4) LGJELFJKEIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJELFJKEIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGJELFJKEIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LGJELFJKEIE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LGJELFJKEIE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LGJELFJKEIE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LGJELFJKEIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGJELFJKEIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGJELFJKEIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LGJELFJKEIE_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJELFJKEIE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJELFJKEIE_IEPFHJCNLHO_OFFSET))(this);
	}
};
