#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENODPEMFPCC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1798FC90)
#define ENODPEMFPCC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENODPEMFPCC_CFDENCKENBK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ENODPEMFPCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENODPEMFPCC_GCPNCIEGNPJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ENODPEMFPCC_GDABAGACHEF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ENODPEMFPCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENODPEMFPCC_LHACPDLBLED_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ENODPEMFPCC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENODPEMFPCC_TypeDefinitionIndex = 11687;

struct alignas(4) ENODPEMFPCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENODPEMFPCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GCPNCIEGNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_GCPNCIEGNPJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CFDENCKENBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_CFDENCKENBK_OFFSET))(this);
	}

	::System::String* LHACPDLBLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_LHACPDLBLED_OFFSET))(this);
	}

	/*
	::ENODPEMFPCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENODPEMFPCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENODPEMFPCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GDABAGACHEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODPEMFPCC_GDABAGACHEF_OFFSET))(this);
	}

	/*
	static ::ENODPEMFPCC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENODPEMFPCC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENODPEMFPCC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
