#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLIPALBIHPA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D6B760)
#define LLIPALBIHPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLIPALBIHPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLIPALBIHPA_IAFAEHIJKFG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LLIPALBIHPA_NAMPMIFAMMN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLIPALBIHPA_NLNNFAIAEAF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLIPALBIHPA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLIPALBIHPA_TypeDefinitionIndex = 13566;

struct alignas(4) LLIPALBIHPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPALBIHPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLIPALBIHPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LLIPALBIHPA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLIPALBIHPA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLIPALBIHPA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IAFAEHIJKFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPALBIHPA_IAFAEHIJKFG_OFFSET))(this);
	}

	::System::String* NAMPMIFAMMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPALBIHPA_NAMPMIFAMMN_OFFSET))(this);
	}

	/*
	::LLIPALBIHPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLIPALBIHPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLIPALBIHPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NLNNFAIAEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPALBIHPA_NLNNFAIAEAF_OFFSET))(this);
	}
};
