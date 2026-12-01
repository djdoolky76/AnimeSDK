#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LIOKLLKNJMO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18073330)
#define LIOKLLKNJMO_BBGBANOLMDJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define LIOKLLKNJMO_ECBGPPLHAIK_OFFSET UNITYSDK_OFFSET(0x79B350)
#define LIOKLLKNJMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LIOKLLKNJMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIOKLLKNJMO_GKAFHKGHALF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LIOKLLKNJMO_INDDKFCHAID_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LIOKLLKNJMO_JBFFBPNIKEN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LIOKLLKNJMO_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LIOKLLKNJMO_NKNFJKPPCEK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LIOKLLKNJMO_OFDCIKIDHLD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LIOKLLKNJMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LIOKLLKNJMO_TypeDefinitionIndex = 13532;

struct alignas(4) LIOKLLKNJMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIOKLLKNJMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INDDKFCHAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_INDDKFCHAID_OFFSET))(this);
	}

	::System::String* NKNFJKPPCEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_NKNFJKPPCEK_OFFSET))(this);
	}

	::System::Int32 BBGBANOLMDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_BBGBANOLMDJ_OFFSET))(this);
	}

	::System::String* GKAFHKGHALF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_GKAFHKGHALF_OFFSET))(this);
	}

	::System::Int32 JBFFBPNIKEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_JBFFBPNIKEN_OFFSET))(this);
	}

	/*
	static ::LIOKLLKNJMO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LIOKLLKNJMO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JEPCAOIJNHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_JEPCAOIJNHG_OFFSET))(this);
	}

	/*
	::LIOKLLKNJMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIOKLLKNJMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ECBGPPLHAIK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_ECBGPPLHAIK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OFDCIKIDHLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOKLLKNJMO_OFDCIKIDHLD_OFFSET))(this);
	}
};
