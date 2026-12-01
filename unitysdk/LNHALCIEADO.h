#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LNHALCIEADO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1826ADF0)
#define LNHALCIEADO_BHBBLLINCMF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LNHALCIEADO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LNHALCIEADO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LNHALCIEADO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNHALCIEADO_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LNHALCIEADO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LNHALCIEADO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LNHALCIEADO_TypeDefinitionIndex = 10681;

struct alignas(4) LNHALCIEADO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHALCIEADO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNHALCIEADO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHBBLLINCMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHALCIEADO_BHBBLLINCMF_OFFSET))(this);
	}

	/*
	::LNHALCIEADO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNHALCIEADO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNHALCIEADO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHALCIEADO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHALCIEADO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHALCIEADO_KDLPAPBLCDO_OFFSET))(this);
	}

	/*
	static ::LNHALCIEADO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LNHALCIEADO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LNHALCIEADO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
