#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OLGKHGALMGD_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x79B430)
#define OLGKHGALMGD_CEJPODDMDCM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OLGKHGALMGD_DLHENFGFKIP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OLGKHGALMGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLGKHGALMGD_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OLGKHGALMGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLGKHGALMGD_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OLGKHGALMGD_HNCFFOINJFA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLGKHGALMGD_KMGDDODNJFD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OLGKHGALMGD_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define OLGKHGALMGD_PBCKLFNKOKH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OLGKHGALMGD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLGKHGALMGD_TypeDefinitionIndex = 12511;

struct alignas(4) OLGKHGALMGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLGKHGALMGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HNCFFOINJFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_HNCFFOINJFA_OFFSET))(this);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OLGKHGALMGD_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CEJPODDMDCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_CEJPODDMDCM_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_FOAMJGOEEFP_OFFSET))(this);
	}

	/*
	::OLGKHGALMGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLGKHGALMGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLGKHGALMGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLHENFGFKIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_DLHENFGFKIP_OFFSET))(this);
	}

	::System::String* PBCKLFNKOKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_PBCKLFNKOKH_OFFSET))(this);
	}

	::System::Int32 KMGDDODNJFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_KMGDDODNJFD_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKHGALMGD_HNCFDIPFAKC_OFFSET))(this);
	}
};
