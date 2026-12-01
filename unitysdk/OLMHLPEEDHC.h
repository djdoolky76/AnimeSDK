#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OLMHLPEEDHC_ADHDGBDIHFO_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define OLMHLPEEDHC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C5FAB0)
#define OLMHLPEEDHC_BBPPMILHNNH_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define OLMHLPEEDHC_CCJOGDEBGAK_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define OLMHLPEEDHC_COHAPMFHEAK_OFFSET UNITYSDK_OFFSET(0x7F9D80)
#define OLMHLPEEDHC_DEDMAAPIANG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OLMHLPEEDHC_DIHAINFHICL_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define OLMHLPEEDHC_DLBJGCBMJFF_OFFSET UNITYSDK_OFFSET(0x792890)
#define OLMHLPEEDHC_ECJIAPLJDMH_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define OLMHLPEEDHC_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OLMHLPEEDHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLMHLPEEDHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLMHLPEEDHC_GFAMNMMBHFB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OLMHLPEEDHC_GGPFEMPBDDI_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define OLMHLPEEDHC_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OLMHLPEEDHC_IEBJEJKMDEB_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define OLMHLPEEDHC_JGHIKPMOAOB_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define OLMHLPEEDHC_JPCJHLLNLPP_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define OLMHLPEEDHC_KBMOKLDHOOK_OFFSET UNITYSDK_OFFSET(0x8588B0)
#define OLMHLPEEDHC_LBOKLLLAMEG_OFFSET UNITYSDK_OFFSET(0x796540)
#define OLMHLPEEDHC_MLCADIOPOMA_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define OLMHLPEEDHC_MLNGCOFDPOG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OLMHLPEEDHC_OOMBIACFNGC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLMHLPEEDHC_POKOGLIGLNE_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define OLMHLPEEDHC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLMHLPEEDHC_TypeDefinitionIndex = 15781;

struct alignas(4) OLMHLPEEDHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLMHLPEEDHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MLCADIOPOMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_MLCADIOPOMA_OFFSET))(this);
	}

	::System::Int32 OOMBIACFNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_OOMBIACFNGC_OFFSET))(this);
	}

	::System::Boolean COHAPMFHEAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_COHAPMFHEAK_OFFSET))(this);
	}

	::System::Int32 JGHIKPMOAOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_JGHIKPMOAOB_OFFSET))(this);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::String* IEBJEJKMDEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_IEBJEJKMDEB_OFFSET))(this);
	}

	/*
	static ::OLMHLPEEDHC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OLMHLPEEDHC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OLMHLPEEDHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLMHLPEEDHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GGPFEMPBDDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_GGPFEMPBDDI_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_FEECADKINPO_OFFSET))(this);
	}

	::System::Boolean DIHAINFHICL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_DIHAINFHICL_OFFSET))(this);
	}

	::System::String* JPCJHLLNLPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_JPCJHLLNLPP_OFFSET))(this);
	}

	::System::Int32 ADHDGBDIHFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_ADHDGBDIHFO_OFFSET))(this);
	}

	::System::String* CCJOGDEBGAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_CCJOGDEBGAK_OFFSET))(this);
	}

	::System::String* LBOKLLLAMEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_LBOKLLLAMEG_OFFSET))(this);
	}

	::System::String* POKOGLIGLNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_POKOGLIGLNE_OFFSET))(this);
	}

	::System::Boolean KBMOKLDHOOK(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_KBMOKLDHOOK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DLBJGCBMJFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_DLBJGCBMJFF_OFFSET))(this);
	}

	::System::Int32 ECJIAPLJDMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_ECJIAPLJDMH_OFFSET))(this);
	}

	::System::String* MLNGCOFDPOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_MLNGCOFDPOG_OFFSET))(this);
	}

	::System::String* DEDMAAPIANG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_DEDMAAPIANG_OFFSET))(this);
	}

	::System::String* GFAMNMMBHFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_GFAMNMMBHFB_OFFSET))(this);
	}

	::System::Int32 BBPPMILHNNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMHLPEEDHC_BBPPMILHNNH_OFFSET))(this);
	}
};
