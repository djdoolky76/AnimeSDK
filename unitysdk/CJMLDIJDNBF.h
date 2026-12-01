#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CJMLDIJDNBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x186067A0)
#define CJMLDIJDNBF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJMLDIJDNBF_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CJMLDIJDNBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJMLDIJDNBF_FLNGPFDJJCE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CJMLDIJDNBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJMLDIJDNBF_NBJHJJKANDA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CJMLDIJDNBF_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CJMLDIJDNBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJMLDIJDNBF_TypeDefinitionIndex = 11045;

struct alignas(4) CJMLDIJDNBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJMLDIJDNBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* FLNGPFDJJCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_FLNGPFDJJCE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NBJHJJKANDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_NBJHJJKANDA_OFFSET))(this);
	}

	/*
	::CJMLDIJDNBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJMLDIJDNBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	static ::CJMLDIJDNBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CJMLDIJDNBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJMLDIJDNBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
