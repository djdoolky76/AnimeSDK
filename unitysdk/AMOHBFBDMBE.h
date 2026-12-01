#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AMOHBFBDMBE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1499FDF0)
#define AMOHBFBDMBE_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AMOHBFBDMBE_BLHDJAMMPBE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AMOHBFBDMBE_DEELKCJCIAO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AMOHBFBDMBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AMOHBFBDMBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMOHBFBDMBE_IBLIIDJHPCK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AMOHBFBDMBE_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AMOHBFBDMBE_KLHNABEJPCO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AMOHBFBDMBE_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AMOHBFBDMBE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AMOHBFBDMBE_TypeDefinitionIndex = 14503;

struct alignas(4) AMOHBFBDMBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMOHBFBDMBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AMOHBFBDMBE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AMOHBFBDMBE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BLHDJAMMPBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_BLHDJAMMPBE_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::String* IBLIIDJHPCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_IBLIIDJHPCK_OFFSET))(this);
	}

	/*
	::AMOHBFBDMBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMOHBFBDMBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DEELKCJCIAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_DEELKCJCIAO_OFFSET))(this);
	}

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_BHEDIJDEBBG_OFFSET))(this);
	}

	::System::String* KLHNABEJPCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_KLHNABEJPCO_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOHBFBDMBE_NEJBIFPNGHM_OFFSET))(this);
	}
};
