#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LGGKJFJKMAK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGGKJFJKMAK_CCHEBIMIBNL_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define LGGKJFJKMAK_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LGGKJFJKMAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGGKJFJKMAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGGKJFJKMAK_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LGGKJFJKMAK_MGBLGMPHACM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LGGKJFJKMAK_MIBHCGBFIGH_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define LGGKJFJKMAK_NACKEFJCHLB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LGGKJFJKMAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGGKJFJKMAK_TypeDefinitionIndex = 9532;

struct alignas(4) LGGKJFJKMAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGGKJFJKMAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MGBLGMPHACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_MGBLGMPHACM_OFFSET))(this);
	}

	::System::Boolean MIBHCGBFIGH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_MIBHCGBFIGH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NACKEFJCHLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_NACKEFJCHLB_OFFSET))(this);
	}

	::System::Int32 CCHEBIMIBNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_CCHEBIMIBNL_OFFSET))(this);
	}

	/*
	::LGGKJFJKMAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGGKJFJKMAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGKJFJKMAK_EICGAOFPEEB_OFFSET))(this);
	}
};
