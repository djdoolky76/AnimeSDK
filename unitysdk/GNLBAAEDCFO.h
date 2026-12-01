#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GNLBAAEDCFO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158A37D0)
#define GNLBAAEDCFO_BEMPFKPAFCE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GNLBAAEDCFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GNLBAAEDCFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNLBAAEDCFO_IPMCDDPILBO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GNLBAAEDCFO_PNOIOKOFEOO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GNLBAAEDCFO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNLBAAEDCFO_TypeDefinitionIndex = 17071;

struct alignas(4) GNLBAAEDCFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNLBAAEDCFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IPMCDDPILBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_IPMCDDPILBO_OFFSET))(this);
	}

	::System::String* PNOIOKOFEOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_PNOIOKOFEOO_OFFSET))(this);
	}

	::System::Int32 BEMPFKPAFCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_BEMPFKPAFCE_OFFSET))(this);
	}

	/*
	static ::GNLBAAEDCFO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GNLBAAEDCFO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GNLBAAEDCFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNLBAAEDCFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNLBAAEDCFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
