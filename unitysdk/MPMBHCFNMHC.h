#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MPMBHCFNMHC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA09580)
#define MPMBHCFNMHC_DNIDIEDEAPE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MPMBHCFNMHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPMBHCFNMHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPMBHCFNMHC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPMBHCFNMHC_MGDKEOJLPAC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MPMBHCFNMHC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPMBHCFNMHC_TypeDefinitionIndex = 13648;

struct alignas(4) MPMBHCFNMHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPMBHCFNMHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DNIDIEDEAPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_DNIDIEDEAPE_OFFSET))(this);
	}

	::System::Int32 MGDKEOJLPAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_MGDKEOJLPAC_OFFSET))(this);
	}

	/*
	static ::MPMBHCFNMHC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MPMBHCFNMHC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::MPMBHCFNMHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPMBHCFNMHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPMBHCFNMHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
