#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HBGJLCFPCAL_AFMLKFJNGNF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HBGJLCFPCAL_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HBGJLCFPCAL_BFKOGEGELEJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define HBGJLCFPCAL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HBGJLCFPCAL_DCKLLDCPLPK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define HBGJLCFPCAL_EMIFODNBHOB_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HBGJLCFPCAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HBGJLCFPCAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBGJLCFPCAL_GFOAMBAEMKN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HBGJLCFPCAL_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HBGJLCFPCAL_IMMCNLKHIJE_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define HBGJLCFPCAL_MGFEINLGHPA_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define HBGJLCFPCAL_ONHLIHAGDND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HBGJLCFPCAL_PAINHGIABNH_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define HBGJLCFPCAL_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HBGJLCFPCAL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HBGJLCFPCAL_TypeDefinitionIndex = 9347;

struct alignas(4) HBGJLCFPCAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBGJLCFPCAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_PMJLDIHELHN_OFFSET))(this);
	}

	::System::Int32 BFKOGEGELEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_BFKOGEGELEJ_OFFSET))(this);
	}

	::System::String* EMIFODNBHOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_EMIFODNBHOB_OFFSET))(this);
	}

	::System::Int32 GFOAMBAEMKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_GFOAMBAEMKN_OFFSET))(this);
	}

	::System::String* DCKLLDCPLPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_DCKLLDCPLPK_OFFSET))(this);
	}

	/*
	::HBGJLCFPCAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBGJLCFPCAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* AFMLKFJNGNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_AFMLKFJNGNF_OFFSET))(this);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_HIFBPEEFHII_OFFSET))(this);
	}

	::System::Boolean IMMCNLKHIJE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_IMMCNLKHIJE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MGFEINLGHPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_MGFEINLGHPA_OFFSET))(this);
	}

	::System::Int32 ONHLIHAGDND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_ONHLIHAGDND_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_ALANFCKBJGA_OFFSET))(this);
	}

	::System::Boolean PAINHGIABNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HBGJLCFPCAL_PAINHGIABNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
