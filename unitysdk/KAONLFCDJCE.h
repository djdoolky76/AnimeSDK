#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KAONLFCDJCE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E1DD00)
#define KAONLFCDJCE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KAONLFCDJCE_EEMCKIILAAB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KAONLFCDJCE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KAONLFCDJCE_FKPIEANGHCA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KAONLFCDJCE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAONLFCDJCE_LOFOPAEBLPJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KAONLFCDJCE_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KAONLFCDJCE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAONLFCDJCE_TypeDefinitionIndex = 17517;

struct alignas(4) KAONLFCDJCE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAONLFCDJCE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EEMCKIILAAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_EEMCKIILAAB_OFFSET))(this);
	}

	::System::String* FKPIEANGHCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_FKPIEANGHCA_OFFSET))(this);
	}

	/*
	static ::KAONLFCDJCE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 HMNPCDINLMM, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KAONLFCDJCE(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KAONLFCDJCE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, HMNPCDINLMM, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LOFOPAEBLPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_LOFOPAEBLPJ_OFFSET))(this);
	}

	::System::Int32 PDGJDPNMPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAONLFCDJCE_PDGJDPNMPHC_OFFSET))(this);
	}

	/*
	::KAONLFCDJCE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAONLFCDJCE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAONLFCDJCE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
