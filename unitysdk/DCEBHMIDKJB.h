#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DCEBHMIDKJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B2ACC0)
#define DCEBHMIDKJB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCEBHMIDKJB_CLHNHKABLEJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DCEBHMIDKJB_DNCGIKKNBLF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DCEBHMIDKJB_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define DCEBHMIDKJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCEBHMIDKJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCEBHMIDKJB_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79C140)
#define DCEBHMIDKJB_KIGGJNEPCPE_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define DCEBHMIDKJB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DCEBHMIDKJB_LEHGOEDHENA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DCEBHMIDKJB_LIIBBPFDHCN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DCEBHMIDKJB_PHPGGIGLBFN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DCEBHMIDKJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCEBHMIDKJB_TypeDefinitionIndex = 15205;

struct alignas(4) DCEBHMIDKJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCEBHMIDKJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PHPGGIGLBFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_PHPGGIGLBFN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_DPCNHOEHALO_OFFSET))(this);
	}

	::System::Int32 LIIBBPFDHCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_LIIBBPFDHCN_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* CLHNHKABLEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_CLHNHKABLEJ_OFFSET))(this);
	}

	/*
	static ::DCEBHMIDKJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCEBHMIDKJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LEHGOEDHENA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_LEHGOEDHENA_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_JJLLLKJJNNP_OFFSET))(this);
	}

	/*
	::DCEBHMIDKJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCEBHMIDKJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DNCGIKKNBLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_DNCGIKKNBLF_OFFSET))(this);
	}

	::System::String* KIGGJNEPCPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEBHMIDKJB_KIGGJNEPCPE_OFFSET))(this);
	}
};
