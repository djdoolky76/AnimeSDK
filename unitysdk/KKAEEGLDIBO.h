#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKAEEGLDIBO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C412C0)
#define KKAEEGLDIBO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKAEEGLDIBO_EBIOANFIGIO_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KKAEEGLDIBO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KKAEEGLDIBO_EMFEBENFJFI_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define KKAEEGLDIBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKAEEGLDIBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKAEEGLDIBO_GKKKOIDIGIE_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KKAEEGLDIBO_LBGDKAFMFBO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KKAEEGLDIBO_NBPMBFECBCP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KKAEEGLDIBO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKAEEGLDIBO_TypeDefinitionIndex = 12737;

struct alignas(4) KKAEEGLDIBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKAEEGLDIBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GKKKOIDIGIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_GKKKOIDIGIE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LBGDKAFMFBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_LBGDKAFMFBO_OFFSET))(this);
	}

	::System::Int32 NBPMBFECBCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_NBPMBFECBCP_OFFSET))(this);
	}

	::System::Boolean EMFEBENFJFI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_EMFEBENFJFI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KKAEEGLDIBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKAEEGLDIBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KKAEEGLDIBO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KKAEEGLDIBO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EBIOANFIGIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_EBIOANFIGIO_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEEGLDIBO_ELNBPOACCMK_OFFSET))(this);
	}
};
