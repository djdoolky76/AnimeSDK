#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPJKPJGCENH_AAFIAALBJKO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NPJKPJGCENH_AAIJFJEBEPB_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define NPJKPJGCENH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0C8640)
#define NPJKPJGCENH_APOKOEKKCNA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPJKPJGCENH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPJKPJGCENH_CIAMIHAMLDB_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define NPJKPJGCENH_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NPJKPJGCENH_EEBKKFJALHA_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define NPJKPJGCENH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPJKPJGCENH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPJKPJGCENH_HLDJFJMKLCI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NPJKPJGCENH_KKLFBLKJFMK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NPJKPJGCENH_MEBALMPOAPM_OFFSET UNITYSDK_OFFSET(0x79F730)
#define NPJKPJGCENH_MGDAKOOJMFC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NPJKPJGCENH_NLHMHBKBBGG_OFFSET UNITYSDK_OFFSET(0x79C140)
#define NPJKPJGCENH_NOGJOGIEDKJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NPJKPJGCENH_OECBNEOMPJB_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NPJKPJGCENH_PGGKAINADPP_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define NPJKPJGCENH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPJKPJGCENH_TypeDefinitionIndex = 15465;

struct alignas(4) NPJKPJGCENH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPJKPJGCENH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MGDAKOOJMFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_MGDAKOOJMFC_OFFSET))(this);
	}

	::System::Int32 HLDJFJMKLCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_HLDJFJMKLCI_OFFSET))(this);
	}

	::System::Int32 CIAMIHAMLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_CIAMIHAMLDB_OFFSET))(this);
	}

	::System::String* AAIJFJEBEPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_AAIJFJEBEPB_OFFSET))(this);
	}

	::System::String* KKLFBLKJFMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_KKLFBLKJFMK_OFFSET))(this);
	}

	::System::Int32 PGGKAINADPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_PGGKAINADPP_OFFSET))(this);
	}

	::System::Int32 NOGJOGIEDKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_NOGJOGIEDKJ_OFFSET))(this);
	}

	::System::Int32 EEBKKFJALHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_EEBKKFJALHA_OFFSET))(this);
	}

	::System::Int32 AAFIAALBJKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_AAFIAALBJKO_OFFSET))(this);
	}

	::System::Int32 APOKOEKKCNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_APOKOEKKCNA_OFFSET))(this);
	}

	::System::Int32 MEBALMPOAPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_MEBALMPOAPM_OFFSET))(this);
	}

	/*
	static ::NPJKPJGCENH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPJKPJGCENH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPJKPJGCENH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_CLBGCHNECFO_OFFSET))(this);
	}

	/*
	::NPJKPJGCENH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPJKPJGCENH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPJKPJGCENH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NLHMHBKBBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_NLHMHBKBBGG_OFFSET))(this);
	}

	::System::Int32 OECBNEOMPJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKPJGCENH_OECBNEOMPJB_OFFSET))(this);
	}
};
