#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AECEIHNEPNB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174C8CF0)
#define AECEIHNEPNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AECEIHNEPNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AECEIHNEPNB_IGLJOIFDGJI_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define AECEIHNEPNB_LOIIBABAFOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AECEIHNEPNB_OFJHLKNOHMC_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define AECEIHNEPNB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AECEIHNEPNB_TypeDefinitionIndex = 16468;

struct alignas(4) AECEIHNEPNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECEIHNEPNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECEIHNEPNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single IGLJOIFDGJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AECEIHNEPNB_IGLJOIFDGJI_OFFSET))(this);
	}

	::System::Int32 LOIIBABAFOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AECEIHNEPNB_LOIIBABAFOA_OFFSET))(this);
	}

	/*
	::AECEIHNEPNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AECEIHNEPNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECEIHNEPNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AECEIHNEPNB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AECEIHNEPNB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AECEIHNEPNB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single OFJHLKNOHMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AECEIHNEPNB_OFJHLKNOHMC_OFFSET))(this);
	}
};
