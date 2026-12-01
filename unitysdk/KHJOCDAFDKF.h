#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KHJOCDAFDKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x177184A0)
#define KHJOCDAFDKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KHJOCDAFDKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHJOCDAFDKF_IPOOEKLGHAG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KHJOCDAFDKF_MHJNLBANGBN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KHJOCDAFDKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHJOCDAFDKF_TypeDefinitionIndex = 12833;

struct alignas(4) KHJOCDAFDKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJOCDAFDKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHJOCDAFDKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MHJNLBANGBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJOCDAFDKF_MHJNLBANGBN_OFFSET))(this);
	}

	/*
	static ::KHJOCDAFDKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KHJOCDAFDKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KHJOCDAFDKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KHJOCDAFDKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHJOCDAFDKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHJOCDAFDKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IPOOEKLGHAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJOCDAFDKF_IPOOEKLGHAG_OFFSET))(this);
	}
};
