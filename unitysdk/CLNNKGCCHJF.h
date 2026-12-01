#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CLNNKGCCHJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174E4480)
#define CLNNKGCCHJF_BPBBDLJKKGG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CLNNKGCCHJF_DHIODLGJIHB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CLNNKGCCHJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CLNNKGCCHJF_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CLNNKGCCHJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLNNKGCCHJF_OCMNGOKEICM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CLNNKGCCHJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CLNNKGCCHJF_TypeDefinitionIndex = 9843;

struct alignas(4) CLNNKGCCHJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLNNKGCCHJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_FOAMJGOEEFP_OFFSET))(this);
	}

	/*
	::CLNNKGCCHJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLNNKGCCHJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CLNNKGCCHJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CLNNKGCCHJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OCMNGOKEICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_OCMNGOKEICM_OFFSET))(this);
	}

	::System::String* BPBBDLJKKGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_BPBBDLJKKGG_OFFSET))(this);
	}

	::System::Int32 DHIODLGJIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNNKGCCHJF_DHIODLGJIHB_OFFSET))(this);
	}
};
