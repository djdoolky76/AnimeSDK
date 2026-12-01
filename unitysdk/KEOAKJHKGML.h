#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEOAKJHKGML_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16960EF0)
#define KEOAKJHKGML_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEOAKJHKGML_CADCICPGKJC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KEOAKJHKGML_EKHLLMKNBIL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KEOAKJHKGML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEOAKJHKGML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEOAKJHKGML_GPEDDIILIBN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KEOAKJHKGML_IFJEGIEKIAO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KEOAKJHKGML_PHEPNGJIFAO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KEOAKJHKGML_PJADPHHDIHE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KEOAKJHKGML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEOAKJHKGML_TypeDefinitionIndex = 14046;

struct alignas(4) KEOAKJHKGML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEOAKJHKGML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CADCICPGKJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_CADCICPGKJC_OFFSET))(this);
	}

	::System::Int32 GPEDDIILIBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_GPEDDIILIBN_OFFSET))(this);
	}

	::System::Int32 EKHLLMKNBIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_EKHLLMKNBIL_OFFSET))(this);
	}

	::System::Int32 PHEPNGJIFAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_PHEPNGJIFAO_OFFSET))(this);
	}

	::System::Int32 PJADPHHDIHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_PJADPHHDIHE_OFFSET))(this);
	}

	::System::Int32 IFJEGIEKIAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_IFJEGIEKIAO_OFFSET))(this);
	}

	/*
	static ::KEOAKJHKGML AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KEOAKJHKGML(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KEOAKJHKGML_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOAKJHKGML_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KEOAKJHKGML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEOAKJHKGML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEOAKJHKGML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
