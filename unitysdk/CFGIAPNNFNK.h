#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CFGIAPNNFNK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CFGIAPNNFNK_DLJCKHPIDLJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CFGIAPNNFNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CFGIAPNNFNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFGIAPNNFNK_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CFGIAPNNFNK_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CFGIAPNNFNK_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CFGIAPNNFNK_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CFGIAPNNFNK_JOFBALICAJN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CFGIAPNNFNK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CFGIAPNNFNK_LMIGMDBIADG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CFGIAPNNFNK_NJCNJBJHKCM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CFGIAPNNFNK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CFGIAPNNFNK_TypeDefinitionIndex = 13982;

struct alignas(4) CFGIAPNNFNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFGIAPNNFNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 LMIGMDBIADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_LMIGMDBIADG_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 DLJCKHPIDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_DLJCKHPIDLJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 NJCNJBJHKCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_NJCNJBJHKCM_OFFSET))(this);
	}

	::System::Int32 JOFBALICAJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_JOFBALICAJN_OFFSET))(this);
	}

	/*
	::CFGIAPNNFNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFGIAPNNFNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIAPNNFNK_HDBDPOJPCAG_OFFSET))(this);
	}
};
