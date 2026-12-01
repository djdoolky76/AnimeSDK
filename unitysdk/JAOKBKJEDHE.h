#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JAOKBKJEDHE_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JAOKBKJEDHE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1743A230)
#define JAOKBKJEDHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAOKBKJEDHE_FANGMILBEAC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JAOKBKJEDHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAOKBKJEDHE_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JAOKBKJEDHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAOKBKJEDHE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JAOKBKJEDHE_NNCJGPAEDOF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JAOKBKJEDHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAOKBKJEDHE_TypeDefinitionIndex = 9506;

struct alignas(4) JAOKBKJEDHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAOKBKJEDHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FANGMILBEAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_FANGMILBEAC_OFFSET))(this);
	}

	::System::Int32 NNCJGPAEDOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_NNCJGPAEDOF_OFFSET))(this);
	}

	/*
	::JAOKBKJEDHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAOKBKJEDHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	static ::JAOKBKJEDHE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JAOKBKJEDHE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JAOKBKJEDHE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
