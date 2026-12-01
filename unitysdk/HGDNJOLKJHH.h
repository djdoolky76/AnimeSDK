#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGDNJOLKJHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17429E60)
#define HGDNJOLKJHH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGDNJOLKJHH_BLHAAMCCAMB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HGDNJOLKJHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGDNJOLKJHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGDNJOLKJHH_GLKEKKGNDIA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HGDNJOLKJHH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HGDNJOLKJHH_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGDNJOLKJHH_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HGDNJOLKJHH_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HGDNJOLKJHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGDNJOLKJHH_TypeDefinitionIndex = 13846;

struct alignas(4) HGDNJOLKJHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGDNJOLKJHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGDNJOLKJHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGDNJOLKJHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_INFICKIJKJN_OFFSET))(this);
	}

	/*
	::HGDNJOLKJHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGDNJOLKJHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_PIOBLPCEIJP_OFFSET))(this);
	}

	::System::Int32 BLHAAMCCAMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_BLHAAMCCAMB_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 GLKEKKGNDIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_GLKEKKGNDIA_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDNJOLKJHH_PHGFOEFOAEE_OFFSET))(this);
	}
};
