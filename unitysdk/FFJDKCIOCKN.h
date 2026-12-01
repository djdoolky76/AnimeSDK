#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFJDKCIOCKN_AJEJOONLJPO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FFJDKCIOCKN_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FFJDKCIOCKN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17B10610)
#define FFJDKCIOCKN_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FFJDKCIOCKN_COEGODDLBAL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFJDKCIOCKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFJDKCIOCKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFJDKCIOCKN_GLGMLFBPIAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFJDKCIOCKN_KJFGFOCGGNK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFJDKCIOCKN_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FFJDKCIOCKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFJDKCIOCKN_TypeDefinitionIndex = 13103;

struct alignas(4) FFJDKCIOCKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJDKCIOCKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLGMLFBPIAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_GLGMLFBPIAG_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 KJFGFOCGGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_KJFGFOCGGNK_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_AKJEANMHKEC_OFFSET))(this);
	}

	/*
	::FFJDKCIOCKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFJDKCIOCKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 COEGODDLBAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_COEGODDLBAL_OFFSET))(this);
	}

	/*
	static ::FFJDKCIOCKN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FFJDKCIOCKN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AJEJOONLJPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJDKCIOCKN_AJEJOONLJPO_OFFSET))(this);
	}
};
