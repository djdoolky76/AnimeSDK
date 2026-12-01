#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MGHBADLNKNM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D241F20)
#define MGHBADLNKNM_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MGHBADLNKNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MGHBADLNKNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGHBADLNKNM_NBJILFPINFL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MGHBADLNKNM_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MGHBADLNKNM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MGHBADLNKNM_TypeDefinitionIndex = 17016;

struct alignas(4) MGHBADLNKNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHBADLNKNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGHBADLNKNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MGHBADLNKNM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MGHBADLNKNM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MGHBADLNKNM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PNHFJMLBKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHBADLNKNM_PNHFJMLBKGM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHBADLNKNM_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 NBJILFPINFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHBADLNKNM_NBJILFPINFL_OFFSET))(this);
	}

	/*
	::MGHBADLNKNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGHBADLNKNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGHBADLNKNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
