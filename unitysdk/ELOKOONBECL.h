#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ELOKOONBECL_BBPPMILHNNH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ELOKOONBECL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7D3260)
#define ELOKOONBECL_BNILBFCICOK_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define ELOKOONBECL_CNNBKGBKGFP_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define ELOKOONBECL_CPCLENKNCLC_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define ELOKOONBECL_EMLGJPPFDJC_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define ELOKOONBECL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ELOKOONBECL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELOKOONBECL_LEFFNNPFGLK_OFFSET UNITYSDK_OFFSET(0x7D3300)
#define ELOKOONBECL_LIKNIKOPINM_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define ELOKOONBECL_POCFADCJHAP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ELOKOONBECL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ELOKOONBECL_TypeDefinitionIndex = 15271;

struct alignas(4) ELOKOONBECL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOKOONBECL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single CPCLENKNCLC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_CPCLENKNCLC_OFFSET))(this);
	}

	::System::Int32 BBPPMILHNNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_BBPPMILHNNH_OFFSET))(this);
	}

	::System::Single BNILBFCICOK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_BNILBFCICOK_OFFSET))(this);
	}

	::System::UInt64 BHPEICEOEGE()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 POCFADCJHAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_POCFADCJHAP_OFFSET))(this);
	}

	::System::Single EMLGJPPFDJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_EMLGJPPFDJC_OFFSET))(this);
	}

	::System::Single LEFFNNPFGLK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_LEFFNNPFGLK_OFFSET))(this);
	}

	/*
	::ELOKOONBECL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELOKOONBECL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOKOONBECL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single LIKNIKOPINM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_LIKNIKOPINM_OFFSET))(this);
	}

	::System::Single CNNBKGBKGFP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOKOONBECL_CNNBKGBKGFP_OFFSET))(this);
	}
};
