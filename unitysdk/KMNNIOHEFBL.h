#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KMNNIOHEFBL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB70CE0)
#define KMNNIOHEFBL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMNNIOHEFBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMNNIOHEFBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMNNIOHEFBL_HLKGKBPEPDL_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define KMNNIOHEFBL_IHFKFFJCDNA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KMNNIOHEFBL_ILEEGLDOKHM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define KMNNIOHEFBL_OOCNNLBBHOF_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define KMNNIOHEFBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMNNIOHEFBL_TypeDefinitionIndex = 9871;

struct alignas(4) KMNNIOHEFBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNNIOHEFBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KMNNIOHEFBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMNNIOHEFBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KMNNIOHEFBL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMNNIOHEFBL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean OOCNNLBBHOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_OOCNNLBBHOF_OFFSET))(this);
	}

	::System::Int32 ILEEGLDOKHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_ILEEGLDOKHM_OFFSET))(this);
	}

	::System::Boolean HLKGKBPEPDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_HLKGKBPEPDL_OFFSET))(this);
	}

	::System::Int32 IHFKFFJCDNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_IHFKFFJCDNA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNNIOHEFBL_BHPEICEOEGE_OFFSET))(this);
	}
};
