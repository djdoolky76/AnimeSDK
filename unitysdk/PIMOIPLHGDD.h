#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PIMOIPLHGDD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8172A0)
#define PIMOIPLHGDD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIMOIPLHGDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIMOIPLHGDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIMOIPLHGDD_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PIMOIPLHGDD_OFGOFHLGLFA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PIMOIPLHGDD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIMOIPLHGDD_TypeDefinitionIndex = 12008;

struct alignas(4) PIMOIPLHGDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIMOIPLHGDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::PIMOIPLHGDD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIMOIPLHGDD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LDOLDDMLEOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::String* OFGOFHLGLFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_OFGOFHLGLFA_OFFSET))(this);
	}

	/*
	::PIMOIPLHGDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIMOIPLHGDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIMOIPLHGDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
