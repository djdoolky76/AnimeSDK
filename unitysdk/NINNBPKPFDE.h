#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NINNBPKPFDE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB7BED0)
#define NINNBPKPFDE_ANBKBBIIDDN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NINNBPKPFDE_BONLAJPKEAE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NINNBPKPFDE_EDFAOAOPIMJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NINNBPKPFDE_EGDKOABLGFI_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NINNBPKPFDE_EJAAOPDNCLI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NINNBPKPFDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NINNBPKPFDE_FLAMOEKCAIL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NINNBPKPFDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NINNBPKPFDE_HALAEFPNAAH_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define NINNBPKPFDE_HKIFBBILNJH_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define NINNBPKPFDE_IEJDMBNHCMN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NINNBPKPFDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NINNBPKPFDE_TypeDefinitionIndex = 16672;

struct alignas(4) NINNBPKPFDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINNBPKPFDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FLAMOEKCAIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_FLAMOEKCAIL_OFFSET))(this);
	}

	::System::Int32 EGDKOABLGFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_EGDKOABLGFI_OFFSET))(this);
	}

	/*
	::NINNBPKPFDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NINNBPKPFDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINNBPKPFDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BONLAJPKEAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_BONLAJPKEAE_OFFSET))(this);
	}

	::System::String* EJAAOPDNCLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_EJAAOPDNCLI_OFFSET))(this);
	}

	::System::Int32 ANBKBBIIDDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_ANBKBBIIDDN_OFFSET))(this);
	}

	/*
	static ::NINNBPKPFDE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NINNBPKPFDE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NINNBPKPFDE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single HALAEFPNAAH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_HALAEFPNAAH_OFFSET))(this);
	}

	::System::Int32 EDFAOAOPIMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_EDFAOAOPIMJ_OFFSET))(this);
	}

	::System::String* IEJDMBNHCMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_IEJDMBNHCMN_OFFSET))(this);
	}

	::System::Boolean HKIFBBILNJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NINNBPKPFDE_HKIFBBILNJH_OFFSET))(this);
	}
};
