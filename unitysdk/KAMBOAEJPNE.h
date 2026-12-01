#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KAMBOAEJPNE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17714820)
#define KAMBOAEJPNE_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KAMBOAEJPNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KAMBOAEJPNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAMBOAEJPNE_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KAMBOAEJPNE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAMBOAEJPNE_TypeDefinitionIndex = 10237;

struct alignas(4) KAMBOAEJPNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMBOAEJPNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAMBOAEJPNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMBOAEJPNE_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMBOAEJPNE_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	::KAMBOAEJPNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAMBOAEJPNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAMBOAEJPNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KAMBOAEJPNE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KAMBOAEJPNE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KAMBOAEJPNE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
