#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFKIGNHIDKE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1454DAC0)
#define HFKIGNHIDKE_ALPHBFPOLBG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HFKIGNHIDKE_DEEOMCIPFOJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HFKIGNHIDKE_DPHJMHOCCJE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFKIGNHIDKE_EAOAFIANENP_OFFSET UNITYSDK_OFFSET(0x7A7FB0)
#define HFKIGNHIDKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFKIGNHIDKE_GBGGMLINGHB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HFKIGNHIDKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFKIGNHIDKE_ICLPBIJOMNN_OFFSET UNITYSDK_OFFSET(0x796130)
#define HFKIGNHIDKE_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HFKIGNHIDKE_JBNMBMCAIJG_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HFKIGNHIDKE_JEAFDPMEMDG_OFFSET UNITYSDK_OFFSET(0x7A8050)
#define HFKIGNHIDKE_NMEBDJCEDCK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HFKIGNHIDKE_OGPBCBLFHIK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HFKIGNHIDKE_PIBONCLBNFH_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HFKIGNHIDKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFKIGNHIDKE_TypeDefinitionIndex = 11148;

struct alignas(4) HFKIGNHIDKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKIGNHIDKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OGPBCBLFHIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_OGPBCBLFHIK_OFFSET))(this);
	}

	::System::Single EAOAFIANENP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_EAOAFIANENP_OFFSET))(this);
	}

	/*
	static ::HFKIGNHIDKE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFKIGNHIDKE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GBGGMLINGHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_GBGGMLINGHB_OFFSET))(this);
	}

	::System::Int32 ICLPBIJOMNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_ICLPBIJOMNN_OFFSET))(this);
	}

	::System::Int32 DEEOMCIPFOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_DEEOMCIPFOJ_OFFSET))(this);
	}

	::System::Int32 JBNMBMCAIJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_JBNMBMCAIJG_OFFSET))(this);
	}

	::System::Single JEAFDPMEMDG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_JEAFDPMEMDG_OFFSET))(this);
	}

	::System::Int32 ALPHBFPOLBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_ALPHBFPOLBG_OFFSET))(this);
	}

	::System::Int32 DPHJMHOCCJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_DPHJMHOCCJE_OFFSET))(this);
	}

	::System::Int32 PIBONCLBNFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_PIBONCLBNFH_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_IFHAJGFAEGN_OFFSET))(this);
	}

	/*
	::HFKIGNHIDKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFKIGNHIDKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NMEBDJCEDCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKIGNHIDKE_NMEBDJCEDCK_OFFSET))(this);
	}
};
