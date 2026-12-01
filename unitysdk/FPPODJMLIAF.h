#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FPPODJMLIAF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x177F5E30)
#define FPPODJMLIAF_BHAGLKCFAJC_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FPPODJMLIAF_CFABFKEKBGO_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define FPPODJMLIAF_EJGKHPJCEMJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FPPODJMLIAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPPODJMLIAF_FPIPPKFJEHC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define FPPODJMLIAF_GEACPFOCBLA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define FPPODJMLIAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPPODJMLIAF_GPLMCOHJIGA_OFFSET UNITYSDK_OFFSET(0x796130)
#define FPPODJMLIAF_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPPODJMLIAF_ILFPPHHELNO_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define FPPODJMLIAF_IOAKLLGDJGM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FPPODJMLIAF_IPHOOCLHPIP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FPPODJMLIAF_LADEDNCHMNG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FPPODJMLIAF_LGMNBEDHLBP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FPPODJMLIAF_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FPPODJMLIAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPPODJMLIAF_TypeDefinitionIndex = 10368;

struct alignas(4) FPPODJMLIAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPODJMLIAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GEACPFOCBLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_GEACPFOCBLA_OFFSET))(this);
	}

	::System::Int32 EJGKHPJCEMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_EJGKHPJCEMJ_OFFSET))(this);
	}

	::System::Boolean ILFPPHHELNO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPODJMLIAF_ILFPPHHELNO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BHAGLKCFAJC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPODJMLIAF_BHAGLKCFAJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LADEDNCHMNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_LADEDNCHMNG_OFFSET))(this);
	}

	::System::Boolean CFABFKEKBGO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPODJMLIAF_CFABFKEKBGO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FPPODJMLIAF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FPPODJMLIAF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPODJMLIAF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GPLMCOHJIGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_GPLMCOHJIGA_OFFSET))(this);
	}

	::System::Int32 LGMNBEDHLBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_LGMNBEDHLBP_OFFSET))(this);
	}

	::System::String* PDGJDPNMPHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_PDGJDPNMPHC_OFFSET))(this);
	}

	::System::Int32 IPHOOCLHPIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_IPHOOCLHPIP_OFFSET))(this);
	}

	::System::Int32 IOAKLLGDJGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_IOAKLLGDJGM_OFFSET))(this);
	}

	::System::Int32 HFEPOICMAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_HFEPOICMAHJ_OFFSET))(this);
	}

	/*
	::FPPODJMLIAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPPODJMLIAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPODJMLIAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FPIPPKFJEHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPODJMLIAF_FPIPPKFJEHC_OFFSET))(this);
	}
};
