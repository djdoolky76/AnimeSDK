#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JCGMGNOPEDH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14961C20)
#define JCGMGNOPEDH_DKOPHHPFFOK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JCGMGNOPEDH_EBLNCEIPJNC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JCGMGNOPEDH_EJHCLEPMDBD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCGMGNOPEDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCGMGNOPEDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCGMGNOPEDH_HFCKMAPCELM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JCGMGNOPEDH_MMFOPFJKKHA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define JCGMGNOPEDH_PGBIIPKPFKG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define JCGMGNOPEDH_PIJIEEDHBNL_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define JCGMGNOPEDH_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JCGMGNOPEDH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCGMGNOPEDH_TypeDefinitionIndex = 9509;

struct alignas(4) JCGMGNOPEDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCGMGNOPEDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MMFOPFJKKHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_MMFOPFJKKHA_OFFSET))(this);
	}

	/*
	static ::JCGMGNOPEDH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JCGMGNOPEDH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_PIOBLPCEIJP_OFFSET))(this);
	}

	/*
	::JCGMGNOPEDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCGMGNOPEDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PGBIIPKPFKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_PGBIIPKPFKG_OFFSET))(this);
	}

	::System::Int32 DKOPHHPFFOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_DKOPHHPFFOK_OFFSET))(this);
	}

	::System::Boolean PIJIEEDHBNL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_PIJIEEDHBNL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HFCKMAPCELM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_HFCKMAPCELM_OFFSET))(this);
	}

	::System::Int32 EBLNCEIPJNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_EBLNCEIPJNC_OFFSET))(this);
	}

	::System::Int32 EJHCLEPMDBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMGNOPEDH_EJHCLEPMDBD_OFFSET))(this);
	}
};
