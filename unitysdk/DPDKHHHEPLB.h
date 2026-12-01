#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DPDKHHHEPLB_AFJMPLKNMHK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DPDKHHHEPLB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17988470)
#define DPDKHHHEPLB_BFDICGGBMLG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPDKHHHEPLB_CJBECBPPPNG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DPDKHHHEPLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPDKHHHEPLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPDKHHHEPLB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPDKHHHEPLB_TypeDefinitionIndex = 14468;

struct alignas(4) DPDKHHHEPLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDKHHHEPLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DPDKHHHEPLB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPDKHHHEPLB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DPDKHHHEPLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPDKHHHEPLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BFDICGGBMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_BFDICGGBMLG_OFFSET))(this);
	}

	::System::String* AFJMPLKNMHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_AFJMPLKNMHK_OFFSET))(this);
	}

	::System::String* CJBECBPPPNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKHHHEPLB_CJBECBPPPNG_OFFSET))(this);
	}
};
