#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AFAGCIIFEAG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14999180)
#define AFAGCIIFEAG_BDNPHNMNJHM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define AFAGCIIFEAG_CEPGJFCAGGA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define AFAGCIIFEAG_DJPCPBCDFAG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AFAGCIIFEAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFAGCIIFEAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFAGCIIFEAG_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFAGCIIFEAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFAGCIIFEAG_TypeDefinitionIndex = 16043;

struct alignas(4) AFAGCIIFEAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFAGCIIFEAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	static ::AFAGCIIFEAG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFAGCIIFEAG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::AFAGCIIFEAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFAGCIIFEAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DJPCPBCDFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_DJPCPBCDFAG_OFFSET))(this);
	}

	::System::Int32 CEPGJFCAGGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_CEPGJFCAGGA_OFFSET))(this);
	}

	::System::Boolean BDNPHNMNJHM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AFAGCIIFEAG_BDNPHNMNJHM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
