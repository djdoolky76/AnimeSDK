#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EFNCKCGPFLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18623220)
#define EFNCKCGPFLK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFNCKCGPFLK_DBFLKEIDPOE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EFNCKCGPFLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFNCKCGPFLK_FMBDIDFCIBG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EFNCKCGPFLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFNCKCGPFLK_GMFEGNBHCFO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EFNCKCGPFLK_KKFFJKFNLFN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EFNCKCGPFLK_NDACEKHKAAL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EFNCKCGPFLK_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define EFNCKCGPFLK_PGMOECBHFJO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EFNCKCGPFLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFNCKCGPFLK_TypeDefinitionIndex = 14530;

struct alignas(4) EFNCKCGPFLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNCKCGPFLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FMBDIDFCIBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_FMBDIDFCIBG_OFFSET))(this);
	}

	::System::Int32 DBFLKEIDPOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_DBFLKEIDPOE_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* PGMOECBHFJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_PGMOECBHFJO_OFFSET))(this);
	}

	::System::String* KKFFJKFNLFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_KKFFJKFNLFN_OFFSET))(this);
	}

	::System::String* NDACEKHKAAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_NDACEKHKAAL_OFFSET))(this);
	}

	::System::Int32 GMFEGNBHCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_GMFEGNBHCFO_OFFSET))(this);
	}

	/*
	::EFNCKCGPFLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFNCKCGPFLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EFNCKCGPFLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EFNCKCGPFLK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCKCGPFLK_BHPEICEOEGE_OFFSET))(this);
	}
};
