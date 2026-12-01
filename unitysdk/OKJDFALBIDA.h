#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OKJDFALBIDA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8099E0)
#define OKJDFALBIDA_BHDFJCGKDLM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OKJDFALBIDA_EGFENKNMGDJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OKJDFALBIDA_EGKPBMKOOEM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OKJDFALBIDA_EKAMKPOIIJN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OKJDFALBIDA_FIKFNILHINM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OKJDFALBIDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKJDFALBIDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKJDFALBIDA_IBOMEHPPLAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OKJDFALBIDA_NHDCHIHIEIH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OKJDFALBIDA_OLKFANMKJLB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OKJDFALBIDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKJDFALBIDA_TypeDefinitionIndex = 13232;

struct alignas(4) OKJDFALBIDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJDFALBIDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NHDCHIHIEIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_NHDCHIHIEIH_OFFSET))(this);
	}

	::System::Int32 BHDFJCGKDLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_BHDFJCGKDLM_OFFSET))(this);
	}

	/*
	::OKJDFALBIDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKJDFALBIDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJDFALBIDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EGKPBMKOOEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_EGKPBMKOOEM_OFFSET))(this);
	}

	::System::Int32 EGFENKNMGDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_EGFENKNMGDJ_OFFSET))(this);
	}

	::System::Int32 OLKFANMKJLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_OLKFANMKJLB_OFFSET))(this);
	}

	/*
	static ::OKJDFALBIDA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OKJDFALBIDA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OKJDFALBIDA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EKAMKPOIIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_EKAMKPOIIJN_OFFSET))(this);
	}

	::System::String* IBOMEHPPLAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_IBOMEHPPLAG_OFFSET))(this);
	}

	::System::Int32 FIKFNILHINM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJDFALBIDA_FIKFNILHINM_OFFSET))(this);
	}
};
