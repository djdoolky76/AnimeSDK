#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HINPEMBKCND_AIAMOAHACFG_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define HINPEMBKCND_BHLOHJFCHMJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HINPEMBKCND_DOHCNHPHOKL_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HINPEMBKCND_EFJEHPNMKKB_OFFSET UNITYSDK_OFFSET(0x79C140)
#define HINPEMBKCND_FMHNPDMGMJC_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define HINPEMBKCND_FNDNAJMGMBA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HINPEMBKCND_GEOCOMLCCJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HINPEMBKCND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HINPEMBKCND_GOAIHOFPMFO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HINPEMBKCND_HAPIKOACLHA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HINPEMBKCND_HJINLPLDJFP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HINPEMBKCND_HKILLGPOEFD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HINPEMBKCND_JBECFHEKDDF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HINPEMBKCND_JPOLFJHFPOM_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HINPEMBKCND_KFLAEIJGGPI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HINPEMBKCND_MCEMAGABJIN_OFFSET UNITYSDK_OFFSET(0x796130)
#define HINPEMBKCND_NKNNDDADMKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HINPEMBKCND_OLLNAMCBEIA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HINPEMBKCND___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HINPEMBKCND_TypeDefinitionIndex = 16916;

struct alignas(4) HINPEMBKCND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HINPEMBKCND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HJINLPLDJFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_HJINLPLDJFP_OFFSET))(this);
	}

	::System::Int32 NKNNDDADMKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_NKNNDDADMKC_OFFSET))(this);
	}

	::System::Int32 GOAIHOFPMFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_GOAIHOFPMFO_OFFSET))(this);
	}

	::System::Int32 EFJEHPNMKKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_EFJEHPNMKKB_OFFSET))(this);
	}

	::System::Int32 HKILLGPOEFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_HKILLGPOEFD_OFFSET))(this);
	}

	::System::Int32 BHLOHJFCHMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_BHLOHJFCHMJ_OFFSET))(this);
	}

	::System::Int32 KFLAEIJGGPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_KFLAEIJGGPI_OFFSET))(this);
	}

	::System::Int32 JPOLFJHFPOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_JPOLFJHFPOM_OFFSET))(this);
	}

	::System::Int32 MCEMAGABJIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_MCEMAGABJIN_OFFSET))(this);
	}

	::System::Int32 FMHNPDMGMJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_FMHNPDMGMJC_OFFSET))(this);
	}

	::System::Int32 AIAMOAHACFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_AIAMOAHACFG_OFFSET))(this);
	}

	::System::Int32 JBECFHEKDDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_JBECFHEKDDF_OFFSET))(this);
	}

	::System::Int32 HAPIKOACLHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_HAPIKOACLHA_OFFSET))(this);
	}

	::System::Int32 OLLNAMCBEIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_OLLNAMCBEIA_OFFSET))(this);
	}

	::System::Int32 DOHCNHPHOKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_DOHCNHPHOKL_OFFSET))(this);
	}

	::System::Int32 FNDNAJMGMBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_FNDNAJMGMBA_OFFSET))(this);
	}

	::System::Int32 GEOCOMLCCJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINPEMBKCND_GEOCOMLCCJN_OFFSET))(this);
	}
};
