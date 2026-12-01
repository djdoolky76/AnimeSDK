#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LAJIIABCBFP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D65870)
#define LAJIIABCBFP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LAJIIABCBFP_CIPCGJMLCKD_OFFSET UNITYSDK_OFFSET(0x79B430)
#define LAJIIABCBFP_DHMHIGDOFKJ_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define LAJIIABCBFP_DLCEMGLBIDD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LAJIIABCBFP_ELBPKKPLONL_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define LAJIIABCBFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LAJIIABCBFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAJIIABCBFP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LAJIIABCBFP_TypeDefinitionIndex = 12744;

struct alignas(4) LAJIIABCBFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJIIABCBFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJIIABCBFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DHMHIGDOFKJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LAJIIABCBFP_DHMHIGDOFKJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJIIABCBFP_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	static ::LAJIIABCBFP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LAJIIABCBFP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LAJIIABCBFP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LAJIIABCBFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAJIIABCBFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJIIABCBFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLCEMGLBIDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJIIABCBFP_DLCEMGLBIDD_OFFSET))(this);
	}

	::System::Int32 CIPCGJMLCKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJIIABCBFP_CIPCGJMLCKD_OFFSET))(this);
	}

	::System::Boolean ELBPKKPLONL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJIIABCBFP_ELBPKKPLONL_OFFSET))(this);
	}
};
