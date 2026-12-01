#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PJGLNFLFLBM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D241D90)
#define PJGLNFLFLBM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJGLNFLFLBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJGLNFLFLBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJGLNFLFLBM_LHOANGJACLN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PJGLNFLFLBM_NKAJKCDNOPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PJGLNFLFLBM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJGLNFLFLBM_TypeDefinitionIndex = 13322;

struct alignas(4) PJGLNFLFLBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJGLNFLFLBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NKAJKCDNOPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_NKAJKCDNOPA_OFFSET))(this);
	}

	/*
	static ::PJGLNFLFLBM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJGLNFLFLBM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PJGLNFLFLBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJGLNFLFLBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LHOANGJACLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_LHOANGJACLN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGLNFLFLBM_BHPEICEOEGE_OFFSET))(this);
	}
};
