#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MOLMEBGKMGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0C3650)
#define MOLMEBGKMGH_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MOLMEBGKMGH_DONOFMFEOEG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MOLMEBGKMGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MOLMEBGKMGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOLMEBGKMGH_MCFBPBEBOHI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MOLMEBGKMGH_NEFFNHIHAMM_OFFSET UNITYSDK_OFFSET(0x79F410)
#define MOLMEBGKMGH_NGJAJFODPGG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MOLMEBGKMGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MOLMEBGKMGH_TypeDefinitionIndex = 15754;

struct alignas(4) MOLMEBGKMGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOLMEBGKMGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DONOFMFEOEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_DONOFMFEOEG_OFFSET))(this);
	}

	::System::String* NEFFNHIHAMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_NEFFNHIHAMM_OFFSET))(this);
	}

	::System::String* MCFBPBEBOHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_MCFBPBEBOHI_OFFSET))(this);
	}

	/*
	::MOLMEBGKMGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOLMEBGKMGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOLMEBGKMGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MOLMEBGKMGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Int32 NGJAJFODPGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLMEBGKMGH_NGJAJFODPGG_OFFSET))(this);
	}
};
