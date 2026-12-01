#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AJFMHADCBPK_BDFLNMONEOC_OFFSET UNITYSDK_OFFSET(0x7A8770)
#define AJFMHADCBPK_BGGDFEDHEHO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AJFMHADCBPK_FAKCBCGOKOD_OFFSET UNITYSDK_OFFSET(0x7D3300)
#define AJFMHADCBPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AJFMHADCBPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJFMHADCBPK_HHCJCKIDKGP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AJFMHADCBPK_IEIFCANPMCH_OFFSET UNITYSDK_OFFSET(0x7D2870)
#define AJFMHADCBPK_IPKOCDGMHDJ_OFFSET UNITYSDK_OFFSET(0x7AAFB0)
#define AJFMHADCBPK_KIAJDPLLNGI_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define AJFMHADCBPK_OFOJBEOMGFH_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define AJFMHADCBPK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AJFMHADCBPK_TypeDefinitionIndex = 13432;

struct alignas(4) AJFMHADCBPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJFMHADCBPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 BDFLNMONEOC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_BDFLNMONEOC_OFFSET))(this);
	}

	::System::Single FAKCBCGOKOD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_FAKCBCGOKOD_OFFSET))(this);
	}

	::System::Int32 BGGDFEDHEHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_BGGDFEDHEHO_OFFSET))(this);
	}

	::System::Int32 KIAJDPLLNGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_KIAJDPLLNGI_OFFSET))(this);
	}

	/*
	::AJFMHADCBPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJFMHADCBPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJFMHADCBPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OFOJBEOMGFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_OFOJBEOMGFH_OFFSET))(this);
	}

	::System::UInt64 IEIFCANPMCH()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_IEIFCANPMCH_OFFSET))(this);
	}

	::System::Boolean IPKOCDGMHDJ(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + AJFMHADCBPK_IPKOCDGMHDJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HHCJCKIDKGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFMHADCBPK_HHCJCKIDKGP_OFFSET))(this);
	}
};
