#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBKBIGDLANF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1861FD40)
#define EBKBIGDLANF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBKBIGDLANF_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EBKBIGDLANF_FJCINDMLIEE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EBKBIGDLANF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBKBIGDLANF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBKBIGDLANF_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EBKBIGDLANF_ILLIJAOGPLJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EBKBIGDLANF_JEDLMJMKPFK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EBKBIGDLANF_MAPEENAECEC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EBKBIGDLANF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBKBIGDLANF_TypeDefinitionIndex = 17124;

struct alignas(4) EBKBIGDLANF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBKBIGDLANF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_BNEOGDMKPOC_OFFSET))(this);
	}

	/*
	static ::EBKBIGDLANF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBKBIGDLANF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBKBIGDLANF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::EBKBIGDLANF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBKBIGDLANF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBKBIGDLANF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ILLIJAOGPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_ILLIJAOGPLJ_OFFSET))(this);
	}

	::System::Int32 JEDLMJMKPFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_JEDLMJMKPFK_OFFSET))(this);
	}

	::System::Int32 HOEMBFNEJLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::String* FJCINDMLIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_FJCINDMLIEE_OFFSET))(this);
	}

	::System::Int32 MAPEENAECEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBIGDLANF_MAPEENAECEC_OFFSET))(this);
	}
};
