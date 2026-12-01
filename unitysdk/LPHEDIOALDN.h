#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LPHEDIOALDN_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LPHEDIOALDN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180774F0)
#define LPHEDIOALDN_EPHAHHOELJG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LPHEDIOALDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LPHEDIOALDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPHEDIOALDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LPHEDIOALDN_TypeDefinitionIndex = 12713;

struct alignas(4) LPHEDIOALDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHEDIOALDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPHEDIOALDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LPHEDIOALDN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LPHEDIOALDN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LPHEDIOALDN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LPHEDIOALDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPHEDIOALDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPHEDIOALDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHEDIOALDN_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 EPHAHHOELJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHEDIOALDN_EPHAHHOELJG_OFFSET))(this);
	}
};
