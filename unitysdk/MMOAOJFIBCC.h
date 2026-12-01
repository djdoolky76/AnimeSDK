#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MMOAOJFIBCC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MMOAOJFIBCC_FACJKGKAHKJ_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define MMOAOJFIBCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MMOAOJFIBCC_FOCNPDPJEPN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MMOAOJFIBCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMOAOJFIBCC_GLEPIEIEFBL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MMOAOJFIBCC_HCIHDOMBIMI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MMOAOJFIBCC_INKLHLOMCBB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MMOAOJFIBCC_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MMOAOJFIBCC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MMOAOJFIBCC_TypeDefinitionIndex = 9823;

struct alignas(4) MMOAOJFIBCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMOAOJFIBCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FACJKGKAHKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_FACJKGKAHKJ_OFFSET))(this);
	}

	::System::Int32 INKLHLOMCBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_INKLHLOMCBB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HCIHDOMBIMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_HCIHDOMBIMI_OFFSET))(this);
	}

	::System::Int32 GLEPIEIEFBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_GLEPIEIEFBL_OFFSET))(this);
	}

	/*
	::MMOAOJFIBCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMOAOJFIBCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* FOCNPDPJEPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOAOJFIBCC_FOCNPDPJEPN_OFFSET))(this);
	}
};
