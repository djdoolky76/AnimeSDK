#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IOOOLMMONON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x182399E0)
#define IOOOLMMONON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOOOLMMONON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOOOLMMONON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOOOLMMONON_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IOOOLMMONON_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IOOOLMMONON_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IOOOLMMONON_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x79F410)
#define IOOOLMMONON_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IOOOLMMONON_LFCCFCPJMNL_OFFSET UNITYSDK_OFFSET(0x796130)
#define IOOOLMMONON_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define IOOOLMMONON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOOOLMMONON_TypeDefinitionIndex = 15249;

struct alignas(4) IOOOLMMONON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOOOLMMONON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 LFCCFCPJMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_LFCCFCPJMNL_OFFSET))(this);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_JJMALLMIOKE_OFFSET))(this);
	}

	/*
	::IOOOLMMONON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOOOLMMONON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOOOLMMONON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	static ::IOOOLMMONON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOOOLMMONON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOOOLMMONON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_IPCPMHJNCOE_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_HFILFDPJMIA_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOOLMMONON_KKEIOLLBCJM_OFFSET))(this);
	}
};
