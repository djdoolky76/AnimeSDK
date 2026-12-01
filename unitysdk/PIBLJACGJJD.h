#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PIBLJACGJJD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDC1D40)
#define PIBLJACGJJD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIBLJACGJJD_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PIBLJACGJJD_DKENGPNGFOE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PIBLJACGJJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIBLJACGJJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIBLJACGJJD_HENMFFNMOBF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PIBLJACGJJD_HGKCFOHIOEH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PIBLJACGJJD_OAALBHIDKIB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PIBLJACGJJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIBLJACGJJD_TypeDefinitionIndex = 14298;

struct alignas(4) PIBLJACGJJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIBLJACGJJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_CFFINOGBNIG_OFFSET))(this);
	}

	/*
	static ::PIBLJACGJJD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIBLJACGJJD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIBLJACGJJD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HENMFFNMOBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_HENMFFNMOBF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OAALBHIDKIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_OAALBHIDKIB_OFFSET))(this);
	}

	/*
	::PIBLJACGJJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIBLJACGJJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIBLJACGJJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HGKCFOHIOEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_HGKCFOHIOEH_OFFSET))(this);
	}

	::System::String* DKENGPNGFOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBLJACGJJD_DKENGPNGFOE_OFFSET))(this);
	}
};
