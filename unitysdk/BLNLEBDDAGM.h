#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BLNLEBDDAGM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F7D2E0)
#define BLNLEBDDAGM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BLNLEBDDAGM_CPDDAAJDNJJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BLNLEBDDAGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLNLEBDDAGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLNLEBDDAGM_IIKKDDDBCGE_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define BLNLEBDDAGM_KLOJNFCLGPJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BLNLEBDDAGM_LAJBEEHOEGE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BLNLEBDDAGM_LKIGCPFLEKH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BLNLEBDDAGM_LNKLIAJCPFF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BLNLEBDDAGM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLNLEBDDAGM_TypeDefinitionIndex = 11811;

struct alignas(4) BLNLEBDDAGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLNLEBDDAGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LAJBEEHOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_LAJBEEHOEGE_OFFSET))(this);
	}

	::System::Int32 CPDDAAJDNJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_CPDDAAJDNJJ_OFFSET))(this);
	}

	::System::Int32 LKIGCPFLEKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_LKIGCPFLEKH_OFFSET))(this);
	}

	::System::Boolean IIKKDDDBCGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_IIKKDDDBCGE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::BLNLEBDDAGM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BLNLEBDDAGM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::BLNLEBDDAGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLNLEBDDAGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LNKLIAJCPFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_LNKLIAJCPFF_OFFSET))(this);
	}

	::System::Int32 KLOJNFCLGPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNLEBDDAGM_KLOJNFCLGPJ_OFFSET))(this);
	}
};
