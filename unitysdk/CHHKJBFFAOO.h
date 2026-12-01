#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CHHKJBFFAOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B22780)
#define CHHKJBFFAOO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHHKJBFFAOO_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CHHKJBFFAOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHHKJBFFAOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHHKJBFFAOO_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CHHKJBFFAOO_PMGMJOBMDGH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CHHKJBFFAOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHHKJBFFAOO_TypeDefinitionIndex = 10919;

struct alignas(4) CHHKJBFFAOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHHKJBFFAOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_FIJKBMKDBKM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	static ::CHHKJBFFAOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHHKJBFFAOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CHHKJBFFAOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHHKJBFFAOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PMGMJOBMDGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKJBFFAOO_PMGMJOBMDGH_OFFSET))(this);
	}
};
