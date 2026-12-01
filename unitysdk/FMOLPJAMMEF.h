#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMOLPJAMMEF_AHFFMCIJCKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMOLPJAMMEF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x153708F0)
#define FMOLPJAMMEF_BKPAFIKDNNA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FMOLPJAMMEF_EJICFKPKPLP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FMOLPJAMMEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMOLPJAMMEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMOLPJAMMEF_PMPMGFFALKC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FMOLPJAMMEF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMOLPJAMMEF_TypeDefinitionIndex = 11722;

struct alignas(4) FMOLPJAMMEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMOLPJAMMEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FMOLPJAMMEF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMOLPJAMMEF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AHFFMCIJCKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_AHFFMCIJCKD_OFFSET))(this);
	}

	/*
	::FMOLPJAMMEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMOLPJAMMEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BKPAFIKDNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_BKPAFIKDNNA_OFFSET))(this);
	}

	::System::String* EJICFKPKPLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_EJICFKPKPLP_OFFSET))(this);
	}

	::System::String* PMPMGFFALKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOLPJAMMEF_PMPMGFFALKC_OFFSET))(this);
	}
};
