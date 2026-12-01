#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CMBMAFBFEFC_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CMBMAFBFEFC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1797AC80)
#define CMBMAFBFEFC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CMBMAFBFEFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CMBMAFBFEFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMBMAFBFEFC_MAEGMHGHCIE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CMBMAFBFEFC_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CMBMAFBFEFC_NLDOIGFPPCM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CMBMAFBFEFC_NOEJHIBMPMA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CMBMAFBFEFC_OMINIGJKNPJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CMBMAFBFEFC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CMBMAFBFEFC_TypeDefinitionIndex = 18048;

struct alignas(4) CMBMAFBFEFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMBMAFBFEFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CMBMAFBFEFC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CMBMAFBFEFC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NOEJHIBMPMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_NOEJHIBMPMA_OFFSET))(this);
	}

	/*
	::CMBMAFBFEFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMBMAFBFEFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OMINIGJKNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_OMINIGJKNPJ_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 NLDOIGFPPCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_NLDOIGFPPCM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MAEGMHGHCIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_MAEGMHGHCIE_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMAFBFEFC_AEFDHFPOOIJ_OFFSET))(this);
	}
};
