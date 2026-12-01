#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PBOJECBKLLE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D9186A0)
#define PBOJECBKLLE_BCCOMKFACDH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PBOJECBKLLE_BIDOEKPPGBP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PBOJECBKLLE_EOEEHBNCGFI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PBOJECBKLLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PBOJECBKLLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBOJECBKLLE_HJNDDPHOJGC_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define PBOJECBKLLE_ILFKFKPGCBK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PBOJECBKLLE_JEABPEBCHLH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PBOJECBKLLE_KIMAEMJBCKO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PBOJECBKLLE_LEHDLLKGNJJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PBOJECBKLLE_NIBKOGBNLAP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PBOJECBKLLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PBOJECBKLLE_TypeDefinitionIndex = 16432;

struct alignas(4) PBOJECBKLLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBOJECBKLLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KIMAEMJBCKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_KIMAEMJBCKO_OFFSET))(this);
	}

	::System::String* NIBKOGBNLAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_NIBKOGBNLAP_OFFSET))(this);
	}

	::System::Int32 BIDOEKPPGBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_BIDOEKPPGBP_OFFSET))(this);
	}

	::System::Int32 EOEEHBNCGFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_EOEEHBNCGFI_OFFSET))(this);
	}

	::System::Single HJNDDPHOJGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_HJNDDPHOJGC_OFFSET))(this);
	}

	::System::String* JEABPEBCHLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_JEABPEBCHLH_OFFSET))(this);
	}

	/*
	::PBOJECBKLLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBOJECBKLLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBOJECBKLLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LEHDLLKGNJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_LEHDLLKGNJJ_OFFSET))(this);
	}

	::System::String* BCCOMKFACDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_BCCOMKFACDH_OFFSET))(this);
	}

	/*
	static ::PBOJECBKLLE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PBOJECBKLLE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PBOJECBKLLE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ILFKFKPGCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOJECBKLLE_ILFKFKPGCBK_OFFSET))(this);
	}
};
