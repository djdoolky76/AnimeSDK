#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HKHMLOFJPJI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D3BF60)
#define HKHMLOFJPJI_BCOJALCEJDK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HKHMLOFJPJI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HKHMLOFJPJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HKHMLOFJPJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKHMLOFJPJI_NGBJCMAKJHJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HKHMLOFJPJI_NPCGOIPNNPJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HKHMLOFJPJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HKHMLOFJPJI_TypeDefinitionIndex = 10277;

struct alignas(4) HKHMLOFJPJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKHMLOFJPJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BCOJALCEJDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_BCOJALCEJDK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* NGBJCMAKJHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_NGBJCMAKJHJ_OFFSET))(this);
	}

	::System::String* NPCGOIPNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_NPCGOIPNNPJ_OFFSET))(this);
	}

	/*
	::HKHMLOFJPJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKHMLOFJPJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKHMLOFJPJI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HKHMLOFJPJI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HKHMLOFJPJI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
