#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOCOBAIHFKC_BGAKDIFCLEN_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define HOCOBAIHFKC_BGLCMPCMGND_OFFSET UNITYSDK_OFFSET(0x79F7E0)
#define HOCOBAIHFKC_BIMIBMFMIMP_OFFSET UNITYSDK_OFFSET(0x79F0F0)
#define HOCOBAIHFKC_BOHDDFLOOJH_OFFSET UNITYSDK_OFFSET(0x79C190)
#define HOCOBAIHFKC_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define HOCOBAIHFKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOCOBAIHFKC_GDBAEPLLIGE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HOCOBAIHFKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOCOBAIHFKC_GFOBGJPDINC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HOCOBAIHFKC_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x796130)
#define HOCOBAIHFKC_ILLMOMJLFNF_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define HOCOBAIHFKC_INKHBMNPKCI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HOCOBAIHFKC_JCCBECAJIAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOCOBAIHFKC_JDAGALHLIIA_OFFSET UNITYSDK_OFFSET(0x79C060)
#define HOCOBAIHFKC_KAJCGJLFPPE_OFFSET UNITYSDK_OFFSET(0x79F610)
#define HOCOBAIHFKC_KOEGEKMDECA_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define HOCOBAIHFKC_MCCOPLDBNFC_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define HOCOBAIHFKC_NBLHKLNIHLH_OFFSET UNITYSDK_OFFSET(0x79F780)
#define HOCOBAIHFKC_NCHHHGKNMOP_OFFSET UNITYSDK_OFFSET(0x79F490)
#define HOCOBAIHFKC_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HOCOBAIHFKC_OGAFIFOOBCI_OFFSET UNITYSDK_OFFSET(0x79F270)
#define HOCOBAIHFKC_PMCALCIFGAN_OFFSET UNITYSDK_OFFSET(0x79F550)
#define HOCOBAIHFKC_PMDBOADPOHC_OFFSET UNITYSDK_OFFSET(0x79F670)
#define HOCOBAIHFKC_PMPPFNMDPMD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HOCOBAIHFKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOCOBAIHFKC_TypeDefinitionIndex = 11177;

struct alignas(4) HOCOBAIHFKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCOBAIHFKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MCCOPLDBNFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_MCCOPLDBNFC_OFFSET))(this);
	}

	::System::Boolean BIMIBMFMIMP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_BIMIBMFMIMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JDAGALHLIIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_JDAGALHLIIA_OFFSET))(this);
	}

	::System::Boolean KOEGEKMDECA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_KOEGEKMDECA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* PMPPFNMDPMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_PMPPFNMDPMD_OFFSET))(this);
	}

	::System::Int32 BOHDDFLOOJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_BOHDDFLOOJH_OFFSET))(this);
	}

	::System::Int32 OGAFIFOOBCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_OGAFIFOOBCI_OFFSET))(this);
	}

	::System::Boolean BGAKDIFCLEN(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_BGAKDIFCLEN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GDBAEPLLIGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_GDBAEPLLIGE_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Boolean NCHHHGKNMOP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_NCHHHGKNMOP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PMCALCIFGAN(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_PMCALCIFGAN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ILLMOMJLFNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_ILLMOMJLFNF_OFFSET))(this);
	}

	::System::Int32 KAJCGJLFPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_KAJCGJLFPPE_OFFSET))(this);
	}

	/*
	::HOCOBAIHFKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOCOBAIHFKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PMDBOADPOHC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_PMDBOADPOHC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 NBLHKLNIHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_NBLHKLNIHLH_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_ICEABOBDOHD_OFFSET))(this);
	}

	::System::String* INKHBMNPKCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_INKHBMNPKCI_OFFSET))(this);
	}

	::System::String* GFOBGJPDINC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_GFOBGJPDINC_OFFSET))(this);
	}

	::System::Boolean BGLCMPCMGND(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_BGLCMPCMGND_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JCCBECAJIAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOBAIHFKC_JCCBECAJIAD_OFFSET))(this);
	}
};
