#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LGCJEPPPDHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17459970)
#define LGCJEPPPDHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGCJEPPPDHP_CBNOJFFDKJM_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define LGCJEPPPDHP_CONMIFKJLMJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LGCJEPPPDHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGCJEPPPDHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGCJEPPPDHP_HCFMADHKJEH_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define LGCJEPPPDHP_HEDIOBDHMBF_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LGCJEPPPDHP_HHPGMCIHMGC_OFFSET UNITYSDK_OFFSET(0x79C140)
#define LGCJEPPPDHP_IGBOKCCAONI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LGCJEPPPDHP_JMNCFGGHGBN_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define LGCJEPPPDHP_KCAGKDCNIOA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LGCJEPPPDHP_KGBBPKMHDAB_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define LGCJEPPPDHP_OBENLICCDFA_OFFSET UNITYSDK_OFFSET(0x822C70)
#define LGCJEPPPDHP_POHLNIJJPKO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LGCJEPPPDHP_PPJKFJBPHBN_OFFSET UNITYSDK_OFFSET(0x812960)
#define LGCJEPPPDHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGCJEPPPDHP_TypeDefinitionIndex = 11876;

struct alignas(4) LGCJEPPPDHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGCJEPPPDHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HHPGMCIHMGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_HHPGMCIHMGC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean PPJKFJBPHBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_PPJKFJBPHBN_OFFSET))(this);
	}

	/*
	static ::LGCJEPPPDHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LGCJEPPPDHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KCAGKDCNIOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_KCAGKDCNIOA_OFFSET))(this);
	}

	/*
	::LGCJEPPPDHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGCJEPPPDHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HEDIOBDHMBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_HEDIOBDHMBF_OFFSET))(this);
	}

	::System::Int32 CBNOJFFDKJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_CBNOJFFDKJM_OFFSET))(this);
	}

	::System::Boolean OBENLICCDFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_OBENLICCDFA_OFFSET))(this);
	}

	::System::String* CONMIFKJLMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_CONMIFKJLMJ_OFFSET))(this);
	}

	::System::Boolean JMNCFGGHGBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_JMNCFGGHGBN_OFFSET))(this);
	}

	::System::String* KGBBPKMHDAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_KGBBPKMHDAB_OFFSET))(this);
	}

	::System::String* POHLNIJJPKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_POHLNIJJPKO_OFFSET))(this);
	}

	::System::Int32 IGBOKCCAONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_IGBOKCCAONI_OFFSET))(this);
	}

	::System::String* HCFMADHKJEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCJEPPPDHP_HCFMADHKJEH_OFFSET))(this);
	}
};
