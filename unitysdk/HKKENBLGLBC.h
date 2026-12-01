#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HKKENBLGLBC_ABJJIJODIHG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HKKENBLGLBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17810500)
#define HKKENBLGLBC_BKOGHEBKBKB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HKKENBLGLBC_COKEHEINJPN_OFFSET UNITYSDK_OFFSET(0x79F410)
#define HKKENBLGLBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HKKENBLGLBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKKENBLGLBC_LECKDHOCIOC_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HKKENBLGLBC_NBLJBAOAONK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HKKENBLGLBC_PMIFILAKLLM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HKKENBLGLBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HKKENBLGLBC_TypeDefinitionIndex = 15415;

struct alignas(4) HKKENBLGLBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKKENBLGLBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* COKEHEINJPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_COKEHEINJPN_OFFSET))(this);
	}

	::System::String* NBLJBAOAONK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_NBLJBAOAONK_OFFSET))(this);
	}

	::System::String* PMIFILAKLLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_PMIFILAKLLM_OFFSET))(this);
	}

	/*
	static ::HKKENBLGLBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HKKENBLGLBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HKKENBLGLBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LECKDHOCIOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_LECKDHOCIOC_OFFSET))(this);
	}

	::System::Int32 BKOGHEBKBKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_BKOGHEBKBKB_OFFSET))(this);
	}

	/*
	::HKKENBLGLBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKKENBLGLBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKKENBLGLBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABJJIJODIHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKKENBLGLBC_ABJJIJODIHG_OFFSET))(this);
	}
};
