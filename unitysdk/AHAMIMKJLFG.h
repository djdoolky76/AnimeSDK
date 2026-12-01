#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHAMIMKJLFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF74C20)
#define AHAMIMKJLFG_BEIDHHAMFOD_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define AHAMIMKJLFG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHAMIMKJLFG_EJBBKHMEAPN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AHAMIMKJLFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHAMIMKJLFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHAMIMKJLFG_HIGODHBDIMJ_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define AHAMIMKJLFG_LPJEBINIEJO_OFFSET UNITYSDK_OFFSET(0x811FF0)
#define AHAMIMKJLFG_MIEPCNLIDDI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AHAMIMKJLFG_NCMOEIGDJAO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AHAMIMKJLFG_PDPMGOJPJFK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AHAMIMKJLFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHAMIMKJLFG_TypeDefinitionIndex = 10132;

struct alignas(4) AHAMIMKJLFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHAMIMKJLFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LPJEBINIEJO(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_LPJEBINIEJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NCMOEIGDJAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_NCMOEIGDJAO_OFFSET))(this);
	}

	/*
	static ::AHAMIMKJLFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 DCGIMHEJCLO, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHAMIMKJLFG(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, DCGIMHEJCLO, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::AHAMIMKJLFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHAMIMKJLFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single HIGODHBDIMJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_HIGODHBDIMJ_OFFSET))(this);
	}

	::System::Int32 BEIDHHAMFOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_BEIDHHAMFOD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PDPMGOJPJFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_PDPMGOJPJFK_OFFSET))(this);
	}

	::System::String* MIEPCNLIDDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_MIEPCNLIDDI_OFFSET))(this);
	}

	::System::Int32 EJBBKHMEAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAMIMKJLFG_EJBBKHMEAPN_OFFSET))(this);
	}
};
