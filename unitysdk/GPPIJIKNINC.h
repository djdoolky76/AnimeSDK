#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GPPIJIKNINC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C26D10)
#define GPPIJIKNINC_BOICMGFCBJK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GPPIJIKNINC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GPPIJIKNINC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPPIJIKNINC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GPPIJIKNINC_IHJFDDMGFEK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GPPIJIKNINC_KJKPBLKHNMM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GPPIJIKNINC_ODBNPGHPJGA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GPPIJIKNINC_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GPPIJIKNINC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GPPIJIKNINC_TypeDefinitionIndex = 9285;

struct alignas(4) GPPIJIKNINC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPPIJIKNINC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ODBNPGHPJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_ODBNPGHPJGA_OFFSET))(this);
	}

	::System::String* BOICMGFCBJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_BOICMGFCBJK_OFFSET))(this);
	}

	::System::Int32 IHJFDDMGFEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_IHJFDDMGFEK_OFFSET))(this);
	}

	/*
	static ::GPPIJIKNINC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GPPIJIKNINC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GPPIJIKNINC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KJKPBLKHNMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_KJKPBLKHNMM_OFFSET))(this);
	}

	/*
	::GPPIJIKNINC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPPIJIKNINC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPPIJIKNINC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_PIOPLOCOANO_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPIJIKNINC_HMDEJPBEHFP_OFFSET))(this);
	}
};
