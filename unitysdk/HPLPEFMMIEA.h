#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HPLPEFMMIEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17430AE0)
#define HPLPEFMMIEA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPLPEFMMIEA_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HPLPEFMMIEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPLPEFMMIEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPLPEFMMIEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPLPEFMMIEA_TypeDefinitionIndex = 17100;

struct alignas(4) HPLPEFMMIEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLPEFMMIEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPLPEFMMIEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLPEFMMIEA_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLPEFMMIEA_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::HPLPEFMMIEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPLPEFMMIEA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPLPEFMMIEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HPLPEFMMIEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPLPEFMMIEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPLPEFMMIEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
