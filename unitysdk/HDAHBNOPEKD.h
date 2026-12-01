#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HDAHBNOPEKD_AAAOKEFIDEN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HDAHBNOPEKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F36D0)
#define HDAHBNOPEKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HDAHBNOPEKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDAHBNOPEKD_JCOGGIEJMBC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HDAHBNOPEKD_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HDAHBNOPEKD_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HDAHBNOPEKD_OOPHLHAMALD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HDAHBNOPEKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HDAHBNOPEKD_TypeDefinitionIndex = 13974;

struct alignas(4) HDAHBNOPEKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDAHBNOPEKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HDAHBNOPEKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HDAHBNOPEKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOPHLHAMALD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_OOPHLHAMALD_OFFSET))(this);
	}

	/*
	::HDAHBNOPEKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDAHBNOPEKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 JCOGGIEJMBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_JCOGGIEJMBC_OFFSET))(this);
	}

	::System::Int32 AAAOKEFIDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAHBNOPEKD_AAAOKEFIDEN_OFFSET))(this);
	}
};
