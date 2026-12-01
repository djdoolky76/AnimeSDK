#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HPNKNGOPJGL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141D2FD0)
#define HPNKNGOPJGL_BDJLFHHFEGF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HPNKNGOPJGL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPNKNGOPJGL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPNKNGOPJGL_HBGDLPECGCL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HPNKNGOPJGL_HLEDPKHPNKI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HPNKNGOPJGL_HOAFJJFAPOO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HPNKNGOPJGL_JLOGPFPKGHA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HPNKNGOPJGL_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HPNKNGOPJGL_OJNGNHHLKJL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HPNKNGOPJGL_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HPNKNGOPJGL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPNKNGOPJGL_TypeDefinitionIndex = 13927;

struct alignas(4) HPNKNGOPJGL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPNKNGOPJGL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OJNGNHHLKJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_OJNGNHHLKJL_OFFSET))(this);
	}

	/*
	::HPNKNGOPJGL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPNKNGOPJGL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* HOAFJJFAPOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_HOAFJJFAPOO_OFFSET))(this);
	}

	::System::String* HLEDPKHPNKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_HLEDPKHPNKI_OFFSET))(this);
	}

	::System::Int32 JLOGPFPKGHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_JLOGPFPKGHA_OFFSET))(this);
	}

	::System::String* BDJLFHHFEGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_BDJLFHHFEGF_OFFSET))(this);
	}

	/*
	static ::HPNKNGOPJGL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPNKNGOPJGL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* HBGDLPECGCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNKNGOPJGL_HBGDLPECGCL_OFFSET))(this);
	}
};
