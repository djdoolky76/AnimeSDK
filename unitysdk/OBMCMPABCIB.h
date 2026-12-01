#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBMCMPABCIB_AKBNBJLNILE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OBMCMPABCIB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E78DDD0)
#define OBMCMPABCIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBMCMPABCIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBMCMPABCIB_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OBMCMPABCIB_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBMCMPABCIB_INBKCINJLCD_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OBMCMPABCIB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBMCMPABCIB_TypeDefinitionIndex = 17709;

struct alignas(4) OBMCMPABCIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMPABCIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBMCMPABCIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMPABCIB_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 AKBNBJLNILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMPABCIB_AKBNBJLNILE_OFFSET))(this);
	}

	/*
	::OBMCMPABCIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBMCMPABCIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBMCMPABCIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBMCMPABCIB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBMCMPABCIB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBMCMPABCIB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMPABCIB_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* INBKCINJLCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMPABCIB_INBKCINJLCD_OFFSET))(this);
	}
};
