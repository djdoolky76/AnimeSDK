#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GBACJJDFDPJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188E14B0)
#define GBACJJDFDPJ_BOECOBCJFML_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GBACJJDFDPJ_CICOKOIPPBJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GBACJJDFDPJ_EDBGKKBEGJG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GBACJJDFDPJ_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GBACJJDFDPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBACJJDFDPJ_FKMHKCJJBII_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define GBACJJDFDPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBACJJDFDPJ_HOICFKIKACG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GBACJJDFDPJ_IANCDABCDBP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GBACJJDFDPJ_ICAILKLDKCJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GBACJJDFDPJ_IOBGOPGODIL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define GBACJJDFDPJ_JJIBCCBMMHD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GBACJJDFDPJ_KIOJKJPANME_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define GBACJJDFDPJ_PJAPFMDIEJG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GBACJJDFDPJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBACJJDFDPJ_TypeDefinitionIndex = 17210;

struct alignas(4) GBACJJDFDPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBACJJDFDPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GBACJJDFDPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBACJJDFDPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FKMHKCJJBII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_FKMHKCJJBII_OFFSET))(this);
	}

	::System::Int32 BOECOBCJFML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_BOECOBCJFML_OFFSET))(this);
	}

	::System::String* IANCDABCDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_IANCDABCDBP_OFFSET))(this);
	}

	::System::String* KIOJKJPANME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_KIOJKJPANME_OFFSET))(this);
	}

	::System::Boolean IOBGOPGODIL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_IOBGOPGODIL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HOICFKIKACG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_HOICFKIKACG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JJIBCCBMMHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_JJIBCCBMMHD_OFFSET))(this);
	}

	::System::String* EDBGKKBEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_EDBGKKBEGJG_OFFSET))(this);
	}

	::System::String* ICAILKLDKCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_ICAILKLDKCJ_OFFSET))(this);
	}

	/*
	static ::GBACJJDFDPJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GBACJJDFDPJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CICOKOIPPBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_CICOKOIPPBJ_OFFSET))(this);
	}

	::System::Int32 PJAPFMDIEJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_PJAPFMDIEJG_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBACJJDFDPJ_EKJBKNHJNBH_OFFSET))(this);
	}
};
