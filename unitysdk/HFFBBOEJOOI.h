#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFFBBOEJOOI_AGPKLCIHIHB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HFFBBOEJOOI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158A5B30)
#define HFFBBOEJOOI_FCEILJMNFAE_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HFFBBOEJOOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFFBBOEJOOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFFBBOEJOOI_HIHHEJCNMLL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HFFBBOEJOOI_IEPDGKAGJFC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFFBBOEJOOI_JABNEBKGCBK_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define HFFBBOEJOOI_JDIOEFJNDGD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HFFBBOEJOOI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFFBBOEJOOI_TypeDefinitionIndex = 14508;

struct alignas(4) HFFBBOEJOOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFFBBOEJOOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JABNEBKGCBK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_JABNEBKGCBK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HFFBBOEJOOI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFFBBOEJOOI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AGPKLCIHIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_AGPKLCIHIHB_OFFSET))(this);
	}

	::System::Int32 JDIOEFJNDGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_JDIOEFJNDGD_OFFSET))(this);
	}

	/*
	::HFFBBOEJOOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFFBBOEJOOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HIHHEJCNMLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_HIHHEJCNMLL_OFFSET))(this);
	}

	::System::Int32 FCEILJMNFAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_FCEILJMNFAE_OFFSET))(this);
	}

	::System::Int32 IEPDGKAGJFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFBBOEJOOI_IEPDGKAGJFC_OFFSET))(this);
	}
};
