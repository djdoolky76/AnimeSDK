#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJCGALDDMKA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1498F110)
#define NJCGALDDMKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJCGALDDMKA_GCFADEFLNJP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJCGALDDMKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJCGALDDMKA_HGHGPCECEMO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NJCGALDDMKA_IPJMBICKEKA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NJCGALDDMKA_OGJDOMPPBEI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NJCGALDDMKA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJCGALDDMKA_TypeDefinitionIndex = 9930;

struct alignas(4) NJCGALDDMKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCGALDDMKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCGALDDMKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OGJDOMPPBEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCGALDDMKA_OGJDOMPPBEI_OFFSET))(this);
	}

	/*
	::NJCGALDDMKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJCGALDDMKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCGALDDMKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCFADEFLNJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCGALDDMKA_GCFADEFLNJP_OFFSET))(this);
	}

	::System::Int32 HGHGPCECEMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCGALDDMKA_HGHGPCECEMO_OFFSET))(this);
	}

	::System::Int32 IPJMBICKEKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCGALDDMKA_IPJMBICKEKA_OFFSET))(this);
	}

	/*
	static ::NJCGALDDMKA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJCGALDDMKA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJCGALDDMKA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
