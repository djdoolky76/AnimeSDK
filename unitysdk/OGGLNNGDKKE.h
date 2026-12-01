#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OGGLNNGDKKE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7B8F40)
#define OGGLNNGDKKE_ALJABLKDDMH_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define OGGLNNGDKKE_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define OGGLNNGDKKE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OGGLNNGDKKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OGGLNNGDKKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGGLNNGDKKE_GOMAHAPHPMB_OFFSET UNITYSDK_OFFSET(0x7D2870)
#define OGGLNNGDKKE_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define OGGLNNGDKKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OGGLNNGDKKE_TypeDefinitionIndex = 11543;

struct alignas(4) OGGLNNGDKKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGGLNNGDKKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OGGLNNGDKKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGGLNNGDKKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGGLNNGDKKE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OGGLNNGDKKE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::UInt64 GOMAHAPHPMB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_GOMAHAPHPMB_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_NNPONMBGDCC_OFFSET))(this);
	}

	::System::Boolean ALJABLKDDMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_ALJABLKDDMH_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGLNNGDKKE_AOGGBCMHDCC_OFFSET))(this);
	}
};
