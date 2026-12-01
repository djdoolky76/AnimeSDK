#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DNEKEBOPCKF_BMLKPPBCGGD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DNEKEBOPCKF_CACHNGNJNJG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define DNEKEBOPCKF_CEOLFNKKDFB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DNEKEBOPCKF_CFOHMGBPNEH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DNEKEBOPCKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DNEKEBOPCKF_FNCHGEDGIKO_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DNEKEBOPCKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNEKEBOPCKF_GIEGLCAOPHG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DNEKEBOPCKF_HKHNKCFDFOJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DNEKEBOPCKF_HOIFEKOBCGD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DNEKEBOPCKF_IFLLHOFLFNK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DNEKEBOPCKF_ILJEMGJDCHI_1_OFFSET UNITYSDK_OFFSET(0x1861A730)
#define DNEKEBOPCKF_ILJEMGJDCHI_OFFSET UNITYSDK_OFFSET(0x1861A6F0)
#define DNEKEBOPCKF_MHJFCCAMLBP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DNEKEBOPCKF_MLKNBMDNEJK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DNEKEBOPCKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DNEKEBOPCKF_TypeDefinitionIndex = 12312;

struct alignas(4) DNEKEBOPCKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEKEBOPCKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IFLLHOFLFNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_IFLLHOFLFNK_OFFSET))(this);
	}

	::System::Int32 GIEGLCAOPHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_GIEGLCAOPHG_OFFSET))(this);
	}

	::System::Int32 MLKNBMDNEJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_MLKNBMDNEJK_OFFSET))(this);
	}

	/*
	static ::DNEKEBOPCKF ILJEMGJDCHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNEKEBOPCKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_ILJEMGJDCHI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEOLFNKKDFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_CEOLFNKKDFB_OFFSET))(this);
	}

	::System::String* CFOHMGBPNEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_CFOHMGBPNEH_OFFSET))(this);
	}

	::System::Int32 FNCHGEDGIKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_FNCHGEDGIKO_OFFSET))(this);
	}

	::System::Int32 BMLKPPBCGGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_BMLKPPBCGGD_OFFSET))(this);
	}

	::System::String* HKHNKCFDFOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_HKHNKCFDFOJ_OFFSET))(this);
	}

	/*
	static ::DNEKEBOPCKF ILJEMGJDCHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DNEKEBOPCKF CCPFNEJPEPE)
	{
		return ((::DNEKEBOPCKF(*)(::FlatBuffers::ByteBuffer*, ::DNEKEBOPCKF))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_ILJEMGJDCHI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::String* CACHNGNJNJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_CACHNGNJNJG_OFFSET))(this);
	}

	/*
	::DNEKEBOPCKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNEKEBOPCKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HOIFEKOBCGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_HOIFEKOBCGD_OFFSET))(this);
	}

	::System::Int32 MHJFCCAMLBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEKEBOPCKF_MHJFCCAMLBP_OFFSET))(this);
	}
};
