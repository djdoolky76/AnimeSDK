#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DANCGENHPMB_AHCCKBOKMCA_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DANCGENHPMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14599840)
#define DANCGENHPMB_CKAJHPCBMBH_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define DANCGENHPMB_DBPDAHLDMNJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DANCGENHPMB_EIPFGJLBABL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DANCGENHPMB_EOLKNOJKCPA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DANCGENHPMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DANCGENHPMB_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DANCGENHPMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DANCGENHPMB_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DANCGENHPMB_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DANCGENHPMB_KBNAIALFHGN_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define DANCGENHPMB_NDLMLCEAKDF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DANCGENHPMB_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DANCGENHPMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DANCGENHPMB_TypeDefinitionIndex = 13861;

struct alignas(4) DANCGENHPMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DANCGENHPMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NDLMLCEAKDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_NDLMLCEAKDF_OFFSET))(this);
	}

	::System::Int32 AHCCKBOKMCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_AHCCKBOKMCA_OFFSET))(this);
	}

	/*
	static ::DANCGENHPMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DANCGENHPMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DANCGENHPMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::String* DBPDAHLDMNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_DBPDAHLDMNJ_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* EOLKNOJKCPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_EOLKNOJKCPA_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* EIPFGJLBABL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_EIPFGJLBABL_OFFSET))(this);
	}

	/*
	::DANCGENHPMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DANCGENHPMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DANCGENHPMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CKAJHPCBMBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DANCGENHPMB_CKAJHPCBMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KBNAIALFHGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANCGENHPMB_KBNAIALFHGN_OFFSET))(this);
	}
};
