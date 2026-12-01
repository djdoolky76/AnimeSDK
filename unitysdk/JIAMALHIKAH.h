#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JIAMALHIKAH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E7D20)
#define JIAMALHIKAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIAMALHIKAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIAMALHIKAH_KEEIPHHALFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JIAMALHIKAH_LHKCFLKAGMN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JIAMALHIKAH_NDOIGMJKMGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JIAMALHIKAH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIAMALHIKAH_TypeDefinitionIndex = 15924;

struct alignas(4) JIAMALHIKAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAMALHIKAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIAMALHIKAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JIAMALHIKAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIAMALHIKAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIAMALHIKAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LHKCFLKAGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAMALHIKAH_LHKCFLKAGMN_OFFSET))(this);
	}

	::System::Int32 NDOIGMJKMGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAMALHIKAH_NDOIGMJKMGH_OFFSET))(this);
	}

	::System::Int32 KEEIPHHALFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAMALHIKAH_KEEIPHHALFP_OFFSET))(this);
	}

	/*
	static ::JIAMALHIKAH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JIAMALHIKAH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JIAMALHIKAH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
