#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PEAPKHJAIOE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F730DF0)
#define PEAPKHJAIOE_BCIHCLEDJBK_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PEAPKHJAIOE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PEAPKHJAIOE_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PEAPKHJAIOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PEAPKHJAIOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEAPKHJAIOE_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PEAPKHJAIOE_NIAKFMICCIP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PEAPKHJAIOE_NLHMHBKBBGG_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define PEAPKHJAIOE_PJOFEJFHPDG_OFFSET UNITYSDK_OFFSET(0x7D28C0)
#define PEAPKHJAIOE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PEAPKHJAIOE_TypeDefinitionIndex = 16286;

struct alignas(4) PEAPKHJAIOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEAPKHJAIOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* NLHMHBKBBGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_NLHMHBKBBGG_OFFSET))(this);
	}

	/*
	static ::PEAPKHJAIOE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PEAPKHJAIOE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PEAPKHJAIOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEAPKHJAIOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 PJOFEJFHPDG()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_PJOFEJFHPDG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* NIAKFMICCIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_NIAKFMICCIP_OFFSET))(this);
	}

	::System::String* BCIHCLEDJBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_BCIHCLEDJBK_OFFSET))(this);
	}

	::System::String* LKPKJCJHEIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPKHJAIOE_LKPKJCJHEIL_OFFSET))(this);
	}
};
