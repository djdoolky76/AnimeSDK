#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPHADGBPHKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1638CEF0)
#define KPHADGBPHKF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPHADGBPHKF_BJCBHJCIONH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KPHADGBPHKF_CIMLPPOHGOC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KPHADGBPHKF_DAOMGBFMEBF_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define KPHADGBPHKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPHADGBPHKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPHADGBPHKF_HEJMGIGOAAO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KPHADGBPHKF_HIPJBBDCGJC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KPHADGBPHKF_MHHOMOIJNEF_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define KPHADGBPHKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPHADGBPHKF_TypeDefinitionIndex = 16497;

struct alignas(4) KPHADGBPHKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPHADGBPHKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BJCBHJCIONH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_BJCBHJCIONH_OFFSET))(this);
	}

	::System::Int32 MHHOMOIJNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_MHHOMOIJNEF_OFFSET))(this);
	}

	::System::Int32 CIMLPPOHGOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_CIMLPPOHGOC_OFFSET))(this);
	}

	/*
	::KPHADGBPHKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPHADGBPHKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPHADGBPHKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HEJMGIGOAAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_HEJMGIGOAAO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean DAOMGBFMEBF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KPHADGBPHKF_DAOMGBFMEBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KPHADGBPHKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPHADGBPHKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPHADGBPHKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HIPJBBDCGJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHADGBPHKF_HIPJBBDCGJC_OFFSET))(this);
	}
};
