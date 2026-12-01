#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EIIBMHPPNEM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18625BD0)
#define EIIBMHPPNEM_BEGKPMFMLKI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EIIBMHPPNEM_DJEBKDDFEBK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EIIBMHPPNEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EIIBMHPPNEM_FPKDPFFKOBN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EIIBMHPPNEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIIBMHPPNEM_IDBLDHCOLOF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EIIBMHPPNEM_NKBJMFEMHON_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EIIBMHPPNEM_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EIIBMHPPNEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EIIBMHPPNEM_TypeDefinitionIndex = 10496;

struct alignas(4) EIIBMHPPNEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIIBMHPPNEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IDBLDHCOLOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_IDBLDHCOLOF_OFFSET))(this);
	}

	::System::String* NKBJMFEMHON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_NKBJMFEMHON_OFFSET))(this);
	}

	::System::String* BEGKPMFMLKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_BEGKPMFMLKI_OFFSET))(this);
	}

	::System::String* FPKDPFFKOBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_FPKDPFFKOBN_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 DJEBKDDFEBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_DJEBKDDFEBK_OFFSET))(this);
	}

	/*
	static ::EIIBMHPPNEM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EIIBMHPPNEM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::EIIBMHPPNEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIIBMHPPNEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIIBMHPPNEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
