#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JHAEBKLECBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E6950)
#define JHAEBKLECBC_CMAAOEOMDEM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JHAEBKLECBC_CMAGIANDLEP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JHAEBKLECBC_DEDIGFIMEOL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JHAEBKLECBC_DEELKCJCIAO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JHAEBKLECBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JHAEBKLECBC_FLFCNGHGGGK_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define JHAEBKLECBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHAEBKLECBC_HIBPNLLBHOM_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define JHAEBKLECBC_JGOPDMIIHOM_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define JHAEBKLECBC_JINDIKDKBIB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JHAEBKLECBC_JJALLNACMKC_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define JHAEBKLECBC_KKAHJMFGJCE_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define JHAEBKLECBC_LPDLKDCMDDO_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define JHAEBKLECBC_NDPGPEPAPIK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JHAEBKLECBC_NPNOHLPBGBE_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define JHAEBKLECBC_OLBNAHLAGIP_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define JHAEBKLECBC_PFBBMMCAEGM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JHAEBKLECBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JHAEBKLECBC_TypeDefinitionIndex = 15837;

struct alignas(4) JHAEBKLECBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAEBKLECBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DEELKCJCIAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_DEELKCJCIAO_OFFSET))(this);
	}

	::System::String* CMAAOEOMDEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_CMAAOEOMDEM_OFFSET))(this);
	}

	::System::String* NDPGPEPAPIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_NDPGPEPAPIK_OFFSET))(this);
	}

	::System::Boolean LPDLKDCMDDO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JHAEBKLECBC_LPDLKDCMDDO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HIBPNLLBHOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_HIBPNLLBHOM_OFFSET))(this);
	}

	::System::Boolean FLFCNGHGGGK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JHAEBKLECBC_FLFCNGHGGGK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JINDIKDKBIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_JINDIKDKBIB_OFFSET))(this);
	}

	::System::Boolean JGOPDMIIHOM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JHAEBKLECBC_JGOPDMIIHOM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DEDIGFIMEOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_DEDIGFIMEOL_OFFSET))(this);
	}

	/*
	::JHAEBKLECBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAEBKLECBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAEBKLECBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CMAGIANDLEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_CMAGIANDLEP_OFFSET))(this);
	}

	/*
	static ::JHAEBKLECBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JHAEBKLECBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JHAEBKLECBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KKAHJMFGJCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_KKAHJMFGJCE_OFFSET))(this);
	}

	::System::String* PFBBMMCAEGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_PFBBMMCAEGM_OFFSET))(this);
	}

	::System::Int32 NPNOHLPBGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_NPNOHLPBGBE_OFFSET))(this);
	}

	::System::Int32 OLBNAHLAGIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEBKLECBC_OLBNAHLAGIP_OFFSET))(this);
	}

	::System::Boolean JJALLNACMKC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JHAEBKLECBC_JJALLNACMKC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
