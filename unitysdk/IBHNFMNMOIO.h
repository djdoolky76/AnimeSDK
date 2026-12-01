#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IBHNFMNMOIO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141D4DB0)
#define IBHNFMNMOIO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IBHNFMNMOIO_BLIGIELHLCI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IBHNFMNMOIO_DLDHJDLIIJC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IBHNFMNMOIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IBHNFMNMOIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBHNFMNMOIO_HAPFPGKKLON_OFFSET UNITYSDK_OFFSET(0x79F410)
#define IBHNFMNMOIO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IBHNFMNMOIO_LBGILKDNOOL_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define IBHNFMNMOIO_PLLBDKFJLAM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IBHNFMNMOIO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBHNFMNMOIO_TypeDefinitionIndex = 10262;

struct alignas(4) IBHNFMNMOIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHNFMNMOIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IBHNFMNMOIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBHNFMNMOIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBHNFMNMOIO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IBHNFMNMOIO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PLLBDKFJLAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_PLLBDKFJLAM_OFFSET))(this);
	}

	::System::String* BLIGIELHLCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_BLIGIELHLCI_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* LBGILKDNOOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_LBGILKDNOOL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HAPFPGKKLON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_HAPFPGKKLON_OFFSET))(this);
	}

	::System::Int32 DLDHJDLIIJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHNFMNMOIO_DLDHJDLIIJC_OFFSET))(this);
	}
};
