#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFLMLDFPHPK_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AFLMLDFPHPK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1499B730)
#define AFLMLDFPHPK_AMDJPJOJDNN_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define AFLMLDFPHPK_BAONKOFKBIF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AFLMLDFPHPK_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AFLMLDFPHPK_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AFLMLDFPHPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFLMLDFPHPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFLMLDFPHPK_HAOLNPHAPPP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define AFLMLDFPHPK_IHCNONDDAKJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AFLMLDFPHPK_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AFLMLDFPHPK_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFLMLDFPHPK_PEILDEDHADH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AFLMLDFPHPK_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AFLMLDFPHPK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFLMLDFPHPK_TypeDefinitionIndex = 13636;

struct alignas(4) AFLMLDFPHPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLMLDFPHPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 BAONKOFKBIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_BAONKOFKBIF_OFFSET))(this);
	}

	/*
	static ::AFLMLDFPHPK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFLMLDFPHPK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PEILDEDHADH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_PEILDEDHADH_OFFSET))(this);
	}

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_AKJEANMHKEC_OFFSET))(this);
	}

	::System::Int32 HAOLNPHAPPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_HAOLNPHAPPP_OFFSET))(this);
	}

	::System::String* IHCNONDDAKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_IHCNONDDAKJ_OFFSET))(this);
	}

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_OKJJHLNINOL_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* CINMLLILIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_CINMLLILIAC_OFFSET))(this);
	}

	::System::Boolean AMDJPJOJDNN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_AMDJPJOJDNN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AFLMLDFPHPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFLMLDFPHPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLMLDFPHPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
