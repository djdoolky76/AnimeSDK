#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ACFMBFFODDP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174C7D00)
#define ACFMBFFODDP_BGHPCIMPEEP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ACFMBFFODDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ACFMBFFODDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACFMBFFODDP_ILDGFKDMCJJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ACFMBFFODDP_NADLLKFIEKB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ACFMBFFODDP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ACFMBFFODDP_TypeDefinitionIndex = 11074;

struct alignas(4) ACFMBFFODDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFMBFFODDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACFMBFFODDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ACFMBFFODDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACFMBFFODDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACFMBFFODDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NADLLKFIEKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFMBFFODDP_NADLLKFIEKB_OFFSET))(this);
	}

	/*
	static ::ACFMBFFODDP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ACFMBFFODDP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ACFMBFFODDP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BGHPCIMPEEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFMBFFODDP_BGHPCIMPEEP_OFFSET))(this);
	}

	::System::Int32 ILDGFKDMCJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFMBFFODDP_ILDGFKDMCJJ_OFFSET))(this);
	}
};
