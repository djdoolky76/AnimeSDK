#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMGDPGAEPDO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15895330)
#define FMGDPGAEPDO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMGDPGAEPDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMGDPGAEPDO_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FMGDPGAEPDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMGDPGAEPDO_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FMGDPGAEPDO_HIFFEKIHCOF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FMGDPGAEPDO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMGDPGAEPDO_TypeDefinitionIndex = 15216;

struct alignas(4) FMGDPGAEPDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMGDPGAEPDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* HIFFEKIHCOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_HIFFEKIHCOF_OFFSET))(this);
	}

	/*
	static ::FMGDPGAEPDO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMGDPGAEPDO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FMGDPGAEPDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMGDPGAEPDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FOGFACAOHCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_FOGFACAOHCM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGDPGAEPDO_BHPEICEOEGE_OFFSET))(this);
	}
};
