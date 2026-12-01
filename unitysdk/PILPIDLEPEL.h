#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PILPIDLEPEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D91E4A0)
#define PILPIDLEPEL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PILPIDLEPEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PILPIDLEPEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PILPIDLEPEL_LAMOPOEAKBE_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define PILPIDLEPEL_MNCEICNKBNE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PILPIDLEPEL_NHJHKIPAIAA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PILPIDLEPEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PILPIDLEPEL_TypeDefinitionIndex = 17978;

struct alignas(4) PILPIDLEPEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILPIDLEPEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PILPIDLEPEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PILPIDLEPEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PILPIDLEPEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PILPIDLEPEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PILPIDLEPEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PILPIDLEPEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PILPIDLEPEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MNCEICNKBNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILPIDLEPEL_MNCEICNKBNE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILPIDLEPEL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::UInt64 LAMOPOEAKBE()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PILPIDLEPEL_LAMOPOEAKBE_OFFSET))(this);
	}

	::System::Int32 NHJHKIPAIAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILPIDLEPEL_NHJHKIPAIAA_OFFSET))(this);
	}
};
