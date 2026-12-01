#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KFBBFBGCJMI_BCGHCBAKNOL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KFBBFBGCJMI_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KFBBFBGCJMI_FFOJPKGAMEO_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define KFBBFBGCJMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KFBBFBGCJMI_FOEDMEDNMKG_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KFBBFBGCJMI_GDMOLIEBNNB_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define KFBBFBGCJMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFBBFBGCJMI_LHIFCACONPD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define KFBBFBGCJMI_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KFBBFBGCJMI_NFBODNJBNFD_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define KFBBFBGCJMI_NJEMCFHAIKG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KFBBFBGCJMI_OBDEPCEILCF_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define KFBBFBGCJMI_OEMDPJCDJAJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KFBBFBGCJMI_POGCDLLKLFL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KFBBFBGCJMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KFBBFBGCJMI_TypeDefinitionIndex = 15702;

struct alignas(4) KFBBFBGCJMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFBBFBGCJMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 POGCDLLKLFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_POGCDLLKLFL_OFFSET))(this);
	}

	::System::Int32 GDMOLIEBNNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_GDMOLIEBNNB_OFFSET))(this);
	}

	::System::Int32 NJEMCFHAIKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_NJEMCFHAIKG_OFFSET))(this);
	}

	::System::Boolean OBDEPCEILCF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_OBDEPCEILCF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Boolean NFBODNJBNFD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_NFBODNJBNFD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FOEDMEDNMKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_FOEDMEDNMKG_OFFSET))(this);
	}

	/*
	::KFBBFBGCJMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFBBFBGCJMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BCGHCBAKNOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_BCGHCBAKNOL_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 LHIFCACONPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_LHIFCACONPD_OFFSET))(this);
	}

	::System::String* OEMDPJCDJAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_OEMDPJCDJAJ_OFFSET))(this);
	}

	::System::Boolean FFOJPKGAMEO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KFBBFBGCJMI_FFOJPKGAMEO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
