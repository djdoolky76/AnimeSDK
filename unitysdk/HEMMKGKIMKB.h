#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HEMMKGKIMKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16940370)
#define HEMMKGKIMKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HEMMKGKIMKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HEMMKGKIMKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEMMKGKIMKB_MOGDEPDKJLG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HEMMKGKIMKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HEMMKGKIMKB_TypeDefinitionIndex = 12116;

struct alignas(4) HEMMKGKIMKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMMKGKIMKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEMMKGKIMKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MOGDEPDKJLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMMKGKIMKB_MOGDEPDKJLG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMMKGKIMKB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HEMMKGKIMKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEMMKGKIMKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEMMKGKIMKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HEMMKGKIMKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HEMMKGKIMKB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HEMMKGKIMKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
