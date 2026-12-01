#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDPEKGOLILP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB95530)
#define IDPEKGOLILP_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IDPEKGOLILP_DIKKBABBGAJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IDPEKGOLILP_FJMKIBBHFJE_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define IDPEKGOLILP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDPEKGOLILP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDPEKGOLILP_IAFIKNPIJDF_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define IDPEKGOLILP_IFABCDJGPBL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDPEKGOLILP_LCIDDHPGDPH_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define IDPEKGOLILP_NAIHKOBPIEO_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define IDPEKGOLILP_NPANKNIKJCA_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define IDPEKGOLILP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDPEKGOLILP_TypeDefinitionIndex = 14357;

struct alignas(4) IDPEKGOLILP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPEKGOLILP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_BHEDIJDEBBG_OFFSET))(this);
	}

	::System::Boolean LCIDDHPGDPH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPEKGOLILP_LCIDDHPGDPH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NPANKNIKJCA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + IDPEKGOLILP_NPANKNIKJCA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DIKKBABBGAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_DIKKBABBGAJ_OFFSET))(this);
	}

	/*
	static ::IDPEKGOLILP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDPEKGOLILP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPEKGOLILP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FJMKIBBHFJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_FJMKIBBHFJE_OFFSET))(this);
	}

	::System::Boolean NAIHKOBPIEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_NAIHKOBPIEO_OFFSET))(this);
	}

	::System::Int32 IFABCDJGPBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_IFABCDJGPBL_OFFSET))(this);
	}

	::System::Int32 IAFIKNPIJDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPEKGOLILP_IAFIKNPIJDF_OFFSET))(this);
	}

	/*
	::IDPEKGOLILP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDPEKGOLILP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPEKGOLILP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
