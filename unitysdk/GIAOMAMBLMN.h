#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GIAOMAMBLMN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188E9070)
#define GIAOMAMBLMN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GIAOMAMBLMN_EBGJNBJLNHA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GIAOMAMBLMN_FEEEDCHLLJL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GIAOMAMBLMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GIAOMAMBLMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GIAOMAMBLMN_GJPFIJKKOEK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GIAOMAMBLMN_OMAPCONJKJA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GIAOMAMBLMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GIAOMAMBLMN_TypeDefinitionIndex = 17736;

struct alignas(4) GIAOMAMBLMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIAOMAMBLMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FEEEDCHLLJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_FEEEDCHLLJL_OFFSET))(this);
	}

	/*
	::GIAOMAMBLMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIAOMAMBLMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::GIAOMAMBLMN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GIAOMAMBLMN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GJPFIJKKOEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_GJPFIJKKOEK_OFFSET))(this);
	}

	::System::Int32 OMAPCONJKJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_OMAPCONJKJA_OFFSET))(this);
	}

	::System::Int32 EBGJNBJLNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAOMAMBLMN_EBGJNBJLNHA_OFFSET))(this);
	}
};
