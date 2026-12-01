#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GILHEGLENKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DF4FB0)
#define GILHEGLENKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GILHEGLENKB_COKACGJLDMN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GILHEGLENKB_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GILHEGLENKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GILHEGLENKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GILHEGLENKB_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GILHEGLENKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GILHEGLENKB_TypeDefinitionIndex = 11480;

struct alignas(4) GILHEGLENKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILHEGLENKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILHEGLENKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILHEGLENKB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::GILHEGLENKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GILHEGLENKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILHEGLENKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILHEGLENKB_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	static ::GILHEGLENKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GILHEGLENKB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GILHEGLENKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* COKACGJLDMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILHEGLENKB_COKACGJLDMN_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILHEGLENKB_DMPADLJHAAF_OFFSET))(this);
	}
};
