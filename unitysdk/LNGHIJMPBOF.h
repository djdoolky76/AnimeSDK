#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LNGHIJMPBOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D6D270)
#define LNGHIJMPBOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LNGHIJMPBOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNGHIJMPBOF_MMOINJDGIMB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LNGHIJMPBOF_NGFJBMAOBMN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LNGHIJMPBOF_NIEACKBCLIB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LNGHIJMPBOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LNGHIJMPBOF_TypeDefinitionIndex = 15291;

struct alignas(4) LNGHIJMPBOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNGHIJMPBOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LNGHIJMPBOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LNGHIJMPBOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LNGHIJMPBOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNGHIJMPBOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIEACKBCLIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_NIEACKBCLIB_OFFSET))(this);
	}

	::System::Int32 MMOINJDGIMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_MMOINJDGIMB_OFFSET))(this);
	}

	::System::Int32 NGFJBMAOBMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGHIJMPBOF_NGFJBMAOBMN_OFFSET))(this);
	}
};
