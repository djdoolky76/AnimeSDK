#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDDFAOPAMKP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1634B160)
#define GDDFAOPAMKP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDDFAOPAMKP_FANGMPIFGGB_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define GDDFAOPAMKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDDFAOPAMKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDDFAOPAMKP_GHOJNIEBBJP_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define GDDFAOPAMKP_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define GDDFAOPAMKP_IOEGOKFAELO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GDDFAOPAMKP_LMGGNDAOONI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GDDFAOPAMKP_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define GDDFAOPAMKP_NNIHBAMLEAF_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GDDFAOPAMKP_OKDIJGDDEJD_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define GDDFAOPAMKP_PMPMGFFALKC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define GDDFAOPAMKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDDFAOPAMKP_TypeDefinitionIndex = 17177;

struct alignas(4) GDDFAOPAMKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDFAOPAMKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PMPMGFFALKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_PMPMGFFALKC_OFFSET))(this);
	}

	::System::String* LMGGNDAOONI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_LMGGNDAOONI_OFFSET))(this);
	}

	::System::Int32 OKDIJGDDEJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_OKDIJGDDEJD_OFFSET))(this);
	}

	::System::Int32 GHOJNIEBBJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_GHOJNIEBBJP_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::String* NNIHBAMLEAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_NNIHBAMLEAF_OFFSET))(this);
	}

	/*
	static ::GDDFAOPAMKP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDDFAOPAMKP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_MOFJHAGMHPI_OFFSET))(this);
	}

	/*
	::GDDFAOPAMKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDDFAOPAMKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IOEGOKFAELO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_IOEGOKFAELO_OFFSET))(this);
	}

	::System::String* FANGMPIFGGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDFAOPAMKP_FANGMPIFGGB_OFFSET))(this);
	}
};
