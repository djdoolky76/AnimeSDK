#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HJJKIAKMCNB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141CFF10)
#define HJJKIAKMCNB_AMIDNDDKBKB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HJJKIAKMCNB_DPGPCPNKPDJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HJJKIAKMCNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HJJKIAKMCNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJJKIAKMCNB_NHJEIKAFMKN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HJJKIAKMCNB_PIOHGDNBHMJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HJJKIAKMCNB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJJKIAKMCNB_TypeDefinitionIndex = 13960;

struct alignas(4) HJJKIAKMCNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJJKIAKMCNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PIOHGDNBHMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_PIOHGDNBHMJ_OFFSET))(this);
	}

	::System::String* DPGPCPNKPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_DPGPCPNKPDJ_OFFSET))(this);
	}

	/*
	::HJJKIAKMCNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJJKIAKMCNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AMIDNDDKBKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_AMIDNDDKBKB_OFFSET))(this);
	}

	::System::String* NHJEIKAFMKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_NHJEIKAFMKN_OFFSET))(this);
	}

	/*
	static ::HJJKIAKMCNB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HJJKIAKMCNB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HJJKIAKMCNB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
