#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HPIFEEEPLDN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158AF6F0)
#define HPIFEEEPLDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPIFEEEPLDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPIFEEEPLDN_MBJDMDKBOFC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HPIFEEEPLDN_NAPEDBPADJD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPIFEEEPLDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPIFEEEPLDN_TypeDefinitionIndex = 14065;

struct alignas(4) HPIFEEEPLDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIFEEEPLDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPIFEEEPLDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MBJDMDKBOFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIFEEEPLDN_MBJDMDKBOFC_OFFSET))(this);
	}

	::System::Int32 NAPEDBPADJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIFEEEPLDN_NAPEDBPADJD_OFFSET))(this);
	}

	/*
	::HPIFEEEPLDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPIFEEEPLDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPIFEEEPLDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HPIFEEEPLDN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPIFEEEPLDN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPIFEEEPLDN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
