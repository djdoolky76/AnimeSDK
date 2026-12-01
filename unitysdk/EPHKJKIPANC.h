#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EPHKJKIPANC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190CF5C0)
#define EPHKJKIPANC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EPHKJKIPANC_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EPHKJKIPANC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EPHKJKIPANC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPHKJKIPANC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EPHKJKIPANC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EPHKJKIPANC_TypeDefinitionIndex = 16568;

struct alignas(4) EPHKJKIPANC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHKJKIPANC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPHKJKIPANC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHKJKIPANC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHKJKIPANC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::EPHKJKIPANC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPHKJKIPANC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPHKJKIPANC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHKJKIPANC_FBOFDPNOBDI_OFFSET))(this);
	}

	/*
	static ::EPHKJKIPANC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EPHKJKIPANC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EPHKJKIPANC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
