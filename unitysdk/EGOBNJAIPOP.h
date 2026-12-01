#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EGOBNJAIPOP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B42080)
#define EGOBNJAIPOP_DJNCNBMCAHA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EGOBNJAIPOP_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGOBNJAIPOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGOBNJAIPOP_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EGOBNJAIPOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGOBNJAIPOP_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGOBNJAIPOP_LFNOCGAPFPK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EGOBNJAIPOP_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EGOBNJAIPOP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGOBNJAIPOP_TypeDefinitionIndex = 18072;

struct alignas(4) EGOBNJAIPOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGOBNJAIPOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DJNCNBMCAHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_DJNCNBMCAHA_OFFSET))(this);
	}

	/*
	::EGOBNJAIPOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGOBNJAIPOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_OIIGAGPKCBK_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_HNCFDIPFAKC_OFFSET))(this);
	}

	/*
	static ::EGOBNJAIPOP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGOBNJAIPOP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LFNOCGAPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_LFNOCGAPFPK_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOBNJAIPOP_DLPGFEAECCG_OFFSET))(this);
	}
};
