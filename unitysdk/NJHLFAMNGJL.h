#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJHLFAMNGJL_ACIMNIHANLN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NJHLFAMNGJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1498F780)
#define NJHLFAMNGJL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJHLFAMNGJL_CLCLBPNNJCL_OFFSET UNITYSDK_OFFSET(0x79E330)
#define NJHLFAMNGJL_DNNELAKAHFO_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define NJHLFAMNGJL_ECMAPNLBGEP_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define NJHLFAMNGJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJHLFAMNGJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJHLFAMNGJL_HDHODAIJNEH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NJHLFAMNGJL_HEBLMALEFAI_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define NJHLFAMNGJL_HHFOFPMJJHF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NJHLFAMNGJL_ILJBKJFOMJA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NJHLFAMNGJL_JMNFFHGPAJK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NJHLFAMNGJL_KCCPALELMGG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NJHLFAMNGJL_LBGFHINANKK_OFFSET UNITYSDK_OFFSET(0x796130)
#define NJHLFAMNGJL_NCKDPIPNLHC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NJHLFAMNGJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJHLFAMNGJL_TypeDefinitionIndex = 12333;

struct alignas(4) NJHLFAMNGJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJHLFAMNGJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ACIMNIHANLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_ACIMNIHANLN_OFFSET))(this);
	}

	::System::String* HDHODAIJNEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_HDHODAIJNEH_OFFSET))(this);
	}

	::System::String* DNNELAKAHFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_DNNELAKAHFO_OFFSET))(this);
	}

	::System::Int32 HHFOFPMJJHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_HHFOFPMJJHF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ILJBKJFOMJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_ILJBKJFOMJA_OFFSET))(this);
	}

	::System::String* KCCPALELMGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_KCCPALELMGG_OFFSET))(this);
	}

	/*
	static ::NJHLFAMNGJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJHLFAMNGJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JMNFFHGPAJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_JMNFFHGPAJK_OFFSET))(this);
	}

	/*
	::NJHLFAMNGJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJHLFAMNGJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ECMAPNLBGEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_ECMAPNLBGEP_OFFSET))(this);
	}

	::System::String* HEBLMALEFAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_HEBLMALEFAI_OFFSET))(this);
	}

	::System::String* NCKDPIPNLHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_NCKDPIPNLHC_OFFSET))(this);
	}

	::System::Int32 LBGFHINANKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_LBGFHINANKK_OFFSET))(this);
	}

	::System::String* CLCLBPNNJCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHLFAMNGJL_CLCLBPNNJCL_OFFSET))(this);
	}
};
