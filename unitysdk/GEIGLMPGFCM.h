#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GEIGLMPGFCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6D3310)
#define GEIGLMPGFCM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GEIGLMPGFCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GEIGLMPGFCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEIGLMPGFCM_NBPPJCDOHNM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GEIGLMPGFCM_ONPJBGLCEOD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GEIGLMPGFCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GEIGLMPGFCM_TypeDefinitionIndex = 11272;

struct alignas(4) GEIGLMPGFCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEIGLMPGFCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GEIGLMPGFCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEIGLMPGFCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NBPPJCDOHNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_NBPPJCDOHNM_OFFSET))(this);
	}

	::System::String* ONPJBGLCEOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_ONPJBGLCEOD_OFFSET))(this);
	}

	/*
	static ::GEIGLMPGFCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GEIGLMPGFCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIGLMPGFCM_BHPEICEOEGE_OFFSET))(this);
	}
};
