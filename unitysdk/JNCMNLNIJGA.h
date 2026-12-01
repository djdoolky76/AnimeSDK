#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNCMNLNIJGA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17828130)
#define JNCMNLNIJGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNCMNLNIJGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNCMNLNIJGA_GNKFMOPIIMH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JNCMNLNIJGA_HIMAOADPJEK_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define JNCMNLNIJGA_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JNCMNLNIJGA_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNCMNLNIJGA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JNCMNLNIJGA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNCMNLNIJGA_TypeDefinitionIndex = 10739;

struct alignas(4) JNCMNLNIJGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCMNLNIJGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_KIPBJLDGJIM_OFFSET))(this);
	}

	::System::Boolean HIMAOADPJEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_HIMAOADPJEK_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GNKFMOPIIMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_GNKFMOPIIMH_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_JAKFMFGKEOA_OFFSET))(this);
	}

	/*
	::JNCMNLNIJGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCMNLNIJGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JNCMNLNIJGA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNCMNLNIJGA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNCMNLNIJGA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
