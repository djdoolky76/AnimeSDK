#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IFFFNDCKIOM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E0CE40)
#define IFFFNDCKIOM_CDNPMJJBMKC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IFFFNDCKIOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFFFNDCKIOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFFFNDCKIOM_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFFFNDCKIOM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFFFNDCKIOM_TypeDefinitionIndex = 16748;

struct alignas(4) IFFFNDCKIOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFNDCKIOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFFFNDCKIOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFNDCKIOM_PMJLDIHELHN_OFFSET))(this);
	}

	::System::Int32 CDNPMJJBMKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFNDCKIOM_CDNPMJJBMKC_OFFSET))(this);
	}

	/*
	::IFFFNDCKIOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFFFNDCKIOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFFFNDCKIOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IFFFNDCKIOM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFFFNDCKIOM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFFFNDCKIOM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
