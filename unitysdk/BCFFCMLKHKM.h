#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCFFCMLKHKM_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BCFFCMLKHKM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1688EE90)
#define BCFFCMLKHKM_ECALDHOMNCA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define BCFFCMLKHKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCFFCMLKHKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCFFCMLKHKM_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCFFCMLKHKM_NDHIPIOIJLP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define BCFFCMLKHKM_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCFFCMLKHKM_OOOPNOPBJNK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BCFFCMLKHKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCFFCMLKHKM_TypeDefinitionIndex = 17391;

struct alignas(4) BCFFCMLKHKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCFFCMLKHKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ECALDHOMNCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_ECALDHOMNCA_OFFSET))(this);
	}

	::System::Boolean NDHIPIOIJLP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_NDHIPIOIJLP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BCFFCMLKHKM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BCFFCMLKHKM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::BCFFCMLKHKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCFFCMLKHKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOOPNOPBJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_OOOPNOPBJNK_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_NJOCNIONHIE_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFFCMLKHKM_AEFDHFPOOIJ_OFFSET))(this);
	}
};
