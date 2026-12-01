#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJBKICOFKME_ACKGLACKGAE_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define DJBKICOFKME_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18616490)
#define DJBKICOFKME_BBMDDOFFEDK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define DJBKICOFKME_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJBKICOFKME_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DJBKICOFKME_FIIBCIJFDJA_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DJBKICOFKME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJBKICOFKME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJBKICOFKME_KEGPJFJJPDK_OFFSET UNITYSDK_OFFSET(0x796130)
#define DJBKICOFKME_NNCLPDCCPJO_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define DJBKICOFKME_PALPLNBIKIJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DJBKICOFKME_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DJBKICOFKME___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJBKICOFKME_TypeDefinitionIndex = 16868;

struct alignas(4) DJBKICOFKME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBKICOFKME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FIIBCIJFDJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_FIIBCIJFDJA_OFFSET))(this);
	}

	::System::Int32 BBMDDOFFEDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_BBMDDOFFEDK_OFFSET))(this);
	}

	::System::Int32 PALPLNBIKIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_PALPLNBIKIJ_OFFSET))(this);
	}

	/*
	static ::DJBKICOFKME AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJBKICOFKME(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBKICOFKME_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DJBKICOFKME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJBKICOFKME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBKICOFKME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KEGPJFJJPDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_KEGPJFJJPDK_OFFSET))(this);
	}

	::System::Int32 ACKGLACKGAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_ACKGLACKGAE_OFFSET))(this);
	}

	::System::Int32 CFFINOGBNIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 NNCLPDCCPJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKICOFKME_NNCLPDCCPJO_OFFSET))(this);
	}
};
