#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DBBPNNKJMGK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F8A3B0)
#define DBBPNNKJMGK_BFBPKNAPAEM_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define DBBPNNKJMGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBBPNNKJMGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBBPNNKJMGK_GKPGKONBLKG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DBBPNNKJMGK_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DBBPNNKJMGK_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBBPNNKJMGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBBPNNKJMGK_TypeDefinitionIndex = 9473;

struct alignas(4) DBBPNNKJMGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBBPNNKJMGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DBBPNNKJMGK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DBBPNNKJMGK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::DBBPNNKJMGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBBPNNKJMGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKPGKONBLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_GKPGKONBLKG_OFFSET))(this);
	}

	::System::Boolean BFBPKNAPAEM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + DBBPNNKJMGK_BFBPKNAPAEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
