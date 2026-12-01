#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MOLFCOAENFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17734480)
#define MOLFCOAENFL_BIPBGPBIBJA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MOLFCOAENFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MOLFCOAENFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOLFCOAENFL_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MOLFCOAENFL_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MOLFCOAENFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MOLFCOAENFL_TypeDefinitionIndex = 12949;

struct alignas(4) MOLFCOAENFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFCOAENFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOLFCOAENFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NCEACDEECKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFCOAENFL_NCEACDEECKI_OFFSET))(this);
	}

	::System::String* BIPBGPBIBJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFCOAENFL_BIPBGPBIBJA_OFFSET))(this);
	}

	/*
	static ::MOLFCOAENFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MOLFCOAENFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLFCOAENFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFCOAENFL_NKNBEELEMLM_OFFSET))(this);
	}

	/*
	::MOLFCOAENFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOLFCOAENFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOLFCOAENFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
