#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JHAKJEBKIMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D4D0A0)
#define JHAKJEBKIMA_CFEFPPOCMBD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JHAKJEBKIMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JHAKJEBKIMA_FPPDEPHCKDA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JHAKJEBKIMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHAKJEBKIMA_NBHMIFENEIM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JHAKJEBKIMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JHAKJEBKIMA_TypeDefinitionIndex = 15186;

struct alignas(4) JHAKJEBKIMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAKJEBKIMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NBHMIFENEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_NBHMIFENEIM_OFFSET))(this);
	}

	/*
	static ::JHAKJEBKIMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JHAKJEBKIMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JHAKJEBKIMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAKJEBKIMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FPPDEPHCKDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_FPPDEPHCKDA_OFFSET))(this);
	}

	::System::String* CFEFPPOCMBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKJEBKIMA_CFEFPPOCMBD_OFFSET))(this);
	}
};
