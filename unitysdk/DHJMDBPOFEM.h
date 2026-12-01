#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DHJMDBPOFEM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6B4CB0)
#define DHJMDBPOFEM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHJMDBPOFEM_DKJGKKONCIG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DHJMDBPOFEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHJMDBPOFEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHJMDBPOFEM_KKHNFHGBHBA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define DHJMDBPOFEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHJMDBPOFEM_TypeDefinitionIndex = 11954;

struct alignas(4) DHJMDBPOFEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHJMDBPOFEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DHJMDBPOFEM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DHJMDBPOFEM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DHJMDBPOFEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHJMDBPOFEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DKJGKKONCIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_DKJGKKONCIG_OFFSET))(this);
	}

	::System::Boolean KKHNFHGBHBA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DHJMDBPOFEM_KKHNFHGBHBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
