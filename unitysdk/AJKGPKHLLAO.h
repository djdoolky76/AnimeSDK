#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AJKGPKHLLAO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF77100)
#define AJKGPKHLLAO_DBJEOGABGDF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define AJKGPKHLLAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AJKGPKHLLAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJKGPKHLLAO_HCOGJJHDHBM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AJKGPKHLLAO_IJHNLDMPCKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AJKGPKHLLAO_OKCIEPGODNG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AJKGPKHLLAO_OOHDMKGAFPC_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define AJKGPKHLLAO_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AJKGPKHLLAO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AJKGPKHLLAO_TypeDefinitionIndex = 18020;

struct alignas(4) AJKGPKHLLAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJKGPKHLLAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DBJEOGABGDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_DBJEOGABGDF_OFFSET))(this);
	}

	::System::Int32 HCOGJJHDHBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_HCOGJJHDHBM_OFFSET))(this);
	}

	::System::Int32 OKCIEPGODNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_OKCIEPGODNG_OFFSET))(this);
	}

	::System::String* IJHNLDMPCKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_IJHNLDMPCKJ_OFFSET))(this);
	}

	::System::String* PDJPHENLOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_PDJPHENLOEC_OFFSET))(this);
	}

	/*
	::AJKGPKHLLAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJKGPKHLLAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean OOHDMKGAFPC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_OOHDMKGAFPC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AJKGPKHLLAO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AJKGPKHLLAO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AJKGPKHLLAO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
