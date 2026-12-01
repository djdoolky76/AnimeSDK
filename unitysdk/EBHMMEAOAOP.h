#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBHMMEAOAOP_AJPOGMBMEFA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBHMMEAOAOP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149EBAE0)
#define EBHMMEAOAOP_AOJDHGHJOCC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EBHMMEAOAOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBHMMEAOAOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBHMMEAOAOP_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EBHMMEAOAOP_LLLEHCJJIJO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EBHMMEAOAOP_NBMGFEELACM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EBHMMEAOAOP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBHMMEAOAOP_TypeDefinitionIndex = 13663;

struct alignas(4) EBHMMEAOAOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBHMMEAOAOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EBHMMEAOAOP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBHMMEAOAOP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AOJDHGHJOCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_AOJDHGHJOCC_OFFSET))(this);
	}

	::System::Int32 LLLEHCJJIJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_LLLEHCJJIJO_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 AJPOGMBMEFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_AJPOGMBMEFA_OFFSET))(this);
	}

	::System::Int32 NBMGFEELACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_NBMGFEELACM_OFFSET))(this);
	}

	/*
	::EBHMMEAOAOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBHMMEAOAOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBHMMEAOAOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
