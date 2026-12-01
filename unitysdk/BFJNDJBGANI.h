#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BFJNDJBGANI_AEGBLHNMMGO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BFJNDJBGANI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x152816C0)
#define BFJNDJBGANI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BFJNDJBGANI_FAJHCPONHFH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BFJNDJBGANI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFJNDJBGANI_FMKNJIHGIJC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BFJNDJBGANI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFJNDJBGANI_JIEBNOKOFMA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BFJNDJBGANI_KJJMBMJFKGA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BFJNDJBGANI_PIKOIEFIDBH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BFJNDJBGANI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFJNDJBGANI_TypeDefinitionIndex = 15008;

struct alignas(4) BFJNDJBGANI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFJNDJBGANI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BFJNDJBGANI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BFJNDJBGANI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFJNDJBGANI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JIEBNOKOFMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_JIEBNOKOFMA_OFFSET))(this);
	}

	::System::Int32 FAJHCPONHFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_FAJHCPONHFH_OFFSET))(this);
	}

	::System::Int32 PIKOIEFIDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_PIKOIEFIDBH_OFFSET))(this);
	}

	::System::String* FMKNJIHGIJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_FMKNJIHGIJC_OFFSET))(this);
	}

	::System::Int32 KJJMBMJFKGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_KJJMBMJFKGA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AEGBLHNMMGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJNDJBGANI_AEGBLHNMMGO_OFFSET))(this);
	}

	/*
	::BFJNDJBGANI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFJNDJBGANI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFJNDJBGANI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
