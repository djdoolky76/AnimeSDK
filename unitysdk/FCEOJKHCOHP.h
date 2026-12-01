#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FCEOJKHCOHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCEOJKHCOHP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FCEOJKHCOHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCEOJKHCOHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCEOJKHCOHP_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FCEOJKHCOHP_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FCEOJKHCOHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCEOJKHCOHP_TypeDefinitionIndex = 14381;

struct alignas(4) FCEOJKHCOHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCEOJKHCOHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FCEOJKHCOHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCEOJKHCOHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_HALIKBGILDE_OFFSET))(this);
	}

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEOJKHCOHP_BHPEICEOEGE_OFFSET))(this);
	}
};
