#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JOFJJLFNMMN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D54EA0)
#define JOFJJLFNMMN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JOFJJLFNMMN_CHJILHLKLAO_OFFSET UNITYSDK_OFFSET(0x79B350)
#define JOFJJLFNMMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JOFJJLFNMMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOFJJLFNMMN_MMLFOEJDIPM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JOFJJLFNMMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JOFJJLFNMMN_TypeDefinitionIndex = 13931;

struct alignas(4) JOFJJLFNMMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOFJJLFNMMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JOFJJLFNMMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOFJJLFNMMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CHJILHLKLAO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_CHJILHLKLAO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MMLFOEJDIPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_MMLFOEJDIPM_OFFSET))(this);
	}

	/*
	static ::JOFJJLFNMMN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JOFJJLFNMMN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JOFJJLFNMMN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
