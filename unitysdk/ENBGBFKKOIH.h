#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENBGBFKKOIH_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ENBGBFKKOIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B4B560)
#define ENBGBFKKOIH_DDIBJMLJLKI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ENBGBFKKOIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENBGBFKKOIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENBGBFKKOIH_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ENBGBFKKOIH_KIBJENHAFNJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ENBGBFKKOIH_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ENBGBFKKOIH_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENBGBFKKOIH_OPEMCPPIGOI_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ENBGBFKKOIH_PANFDIIHFNL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define ENBGBFKKOIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENBGBFKKOIH_TypeDefinitionIndex = 17098;

struct alignas(4) ENBGBFKKOIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENBGBFKKOIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::String* KIBJENHAFNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_KIBJENHAFNJ_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_MMDJBEMIPDJ_OFFSET))(this);
	}

	/*
	static ::ENBGBFKKOIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENBGBFKKOIH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DDIBJMLJLKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_DDIBJMLJLKI_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_AEFDHFPOOIJ_OFFSET))(this);
	}

	/*
	::ENBGBFKKOIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENBGBFKKOIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_NJOCNIONHIE_OFFSET))(this);
	}

	::System::String* PANFDIIHFNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_PANFDIIHFNL_OFFSET))(this);
	}

	::System::String* OPEMCPPIGOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBGBFKKOIH_OPEMCPPIGOI_OFFSET))(this);
	}
};
