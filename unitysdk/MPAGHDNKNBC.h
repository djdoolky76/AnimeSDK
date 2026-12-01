#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MPAGHDNKNBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7ACF20)
#define MPAGHDNKNBC_CJGHFJIGHEC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MPAGHDNKNBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPAGHDNKNBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPAGHDNKNBC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPAGHDNKNBC_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MPAGHDNKNBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPAGHDNKNBC_TypeDefinitionIndex = 13223;

struct alignas(4) MPAGHDNKNBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPAGHDNKNBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MPAGHDNKNBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MPAGHDNKNBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 CJGHFJIGHEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_CJGHFJIGHEC_OFFSET))(this);
	}

	/*
	::MPAGHDNKNBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPAGHDNKNBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAGHDNKNBC_HMDEJPBEHFP_OFFSET))(this);
	}
};
