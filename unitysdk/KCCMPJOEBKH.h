#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KCCMPJOEBKH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17714980)
#define KCCMPJOEBKH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KCCMPJOEBKH_DBBFBMNEMIC_OFFSET UNITYSDK_OFFSET(0x79B270)
#define KCCMPJOEBKH_ELPDDCAGNJD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KCCMPJOEBKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KCCMPJOEBKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCCMPJOEBKH_NJOCBCGPKAG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KCCMPJOEBKH_OLLPDFNDMIJ_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KCCMPJOEBKH_OMJFALKADCD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KCCMPJOEBKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KCCMPJOEBKH_TypeDefinitionIndex = 12288;

struct alignas(4) KCCMPJOEBKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCMPJOEBKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KCCMPJOEBKH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KCCMPJOEBKH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DBBFBMNEMIC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_DBBFBMNEMIC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OMJFALKADCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_OMJFALKADCD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OLLPDFNDMIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_OLLPDFNDMIJ_OFFSET))(this);
	}

	/*
	::KCCMPJOEBKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCCMPJOEBKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NJOCBCGPKAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_NJOCBCGPKAG_OFFSET))(this);
	}

	::System::String* ELPDDCAGNJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMPJOEBKH_ELPDDCAGNJD_OFFSET))(this);
	}
};
