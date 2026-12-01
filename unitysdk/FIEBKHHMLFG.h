#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FIEBKHHMLFG_AJAKPNCNLFC_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define FIEBKHHMLFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174FC130)
#define FIEBKHHMLFG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FIEBKHHMLFG_COBDOOKIPGI_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define FIEBKHHMLFG_DOHPMAOICOB_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define FIEBKHHMLFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FIEBKHHMLFG_GANJILFDAOA_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define FIEBKHHMLFG_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x79E330)
#define FIEBKHHMLFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIEBKHHMLFG_LNKNKFHOHOE_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define FIEBKHHMLFG_OMPLBKNFAOF_OFFSET UNITYSDK_OFFSET(0x7AB330)
#define FIEBKHHMLFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FIEBKHHMLFG_TypeDefinitionIndex = 11915;

struct alignas(4) FIEBKHHMLFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIEBKHHMLFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean COBDOOKIPGI(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_COBDOOKIPGI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OMPLBKNFAOF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_OMPLBKNFAOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FIEBKHHMLFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIEBKHHMLFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AJAKPNCNLFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_AJAKPNCNLFC_OFFSET))(this);
	}

	/*
	static ::FIEBKHHMLFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FIEBKHHMLFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LNKNKFHOHOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_LNKNKFHOHOE_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_GBMINAIOMIG_OFFSET))(this);
	}

	::System::String* DOHPMAOICOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_DOHPMAOICOB_OFFSET))(this);
	}

	::System::String* GANJILFDAOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEBKHHMLFG_GANJILFDAOA_OFFSET))(this);
	}
};
