#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KHLKFCBCHBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18257900)
#define KHLKFCBCHBD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KHLKFCBCHBD_ELKHJLPGEJF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KHLKFCBCHBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KHLKFCBCHBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHLKFCBCHBD_NLGCAIGECOM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KHLKFCBCHBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHLKFCBCHBD_TypeDefinitionIndex = 13429;

struct alignas(4) KHLKFCBCHBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLKFCBCHBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ELKHJLPGEJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_ELKHJLPGEJF_OFFSET))(this);
	}

	/*
	::KHLKFCBCHBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLKFCBCHBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* NLGCAIGECOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_NLGCAIGECOM_OFFSET))(this);
	}

	/*
	static ::KHLKFCBCHBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KHLKFCBCHBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KHLKFCBCHBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
