#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PEFHJBGLINF_AFNCLDFNHKA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PEFHJBGLINF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C63BD0)
#define PEFHJBGLINF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PEFHJBGLINF_CEDKBOFBGHE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PEFHJBGLINF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PEFHJBGLINF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEFHJBGLINF_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PEFHJBGLINF_MJAMODBIEKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PEFHJBGLINF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PEFHJBGLINF_TypeDefinitionIndex = 15679;

struct alignas(4) PEFHJBGLINF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEFHJBGLINF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PEFHJBGLINF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEFHJBGLINF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEFHJBGLINF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PEFHJBGLINF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PEFHJBGLINF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PEFHJBGLINF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MJAMODBIEKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_MJAMODBIEKJ_OFFSET))(this);
	}

	::System::String* AFNCLDFNHKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_AFNCLDFNHKA_OFFSET))(this);
	}

	::System::String* CEDKBOFBGHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_CEDKBOFBGHE_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFHJBGLINF_BHPEICEOEGE_OFFSET))(this);
	}
};
