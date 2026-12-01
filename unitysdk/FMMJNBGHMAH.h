#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMMJNBGHMAH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x193642D0)
#define FMMJNBGHMAH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMMJNBGHMAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMMJNBGHMAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMMJNBGHMAH_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FMMJNBGHMAH_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FMMJNBGHMAH_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FMMJNBGHMAH_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FMMJNBGHMAH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMMJNBGHMAH_TypeDefinitionIndex = 9264;

struct alignas(4) FMMJNBGHMAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMMJNBGHMAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 MFPDHKIAIJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FMMJNBGHMAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMMJNBGHMAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FMMJNBGHMAH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMMJNBGHMAH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMJNBGHMAH_JJLLLKJJNNP_OFFSET))(this);
	}
};
