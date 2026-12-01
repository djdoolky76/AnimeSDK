#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HKEBDHJPACC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141D0C60)
#define HKEBDHJPACC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HKEBDHJPACC_CCLACPECMHH_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define HKEBDHJPACC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HKEBDHJPACC_FKMPIGIAIKG_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define HKEBDHJPACC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKEBDHJPACC_KIHHDMGFBIC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HKEBDHJPACC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HKEBDHJPACC_TypeDefinitionIndex = 10662;

struct alignas(4) HKEBDHJPACC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEBDHJPACC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKEBDHJPACC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HKEBDHJPACC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKEBDHJPACC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKEBDHJPACC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEBDHJPACC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Single FKMPIGIAIKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEBDHJPACC_FKMPIGIAIKG_OFFSET))(this);
	}

	::System::Int32 KIHHDMGFBIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEBDHJPACC_KIHHDMGFBIC_OFFSET))(this);
	}

	/*
	static ::HKEBDHJPACC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HKEBDHJPACC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HKEBDHJPACC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single CCLACPECMHH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEBDHJPACC_CCLACPECMHH_OFFSET))(this);
	}
};
