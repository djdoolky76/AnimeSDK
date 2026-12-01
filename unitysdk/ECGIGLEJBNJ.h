#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECGIGLEJBNJ_BJBHKPLPDID_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ECGIGLEJBNJ_CKCFMIDCMKI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECGIGLEJBNJ_DJNOLMKMJML_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ECGIGLEJBNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECGIGLEJBNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECGIGLEJBNJ_GKHMFNLHCFO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ECGIGLEJBNJ_GOGKDCAOBKO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ECGIGLEJBNJ_HJDBFBCLGIL_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define ECGIGLEJBNJ_ILIDBEBHNGC_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ECGIGLEJBNJ_IOLIOBBKOKH_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ECGIGLEJBNJ_JHFLBCFONAM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ECGIGLEJBNJ_MELCKBOBMOD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ECGIGLEJBNJ_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ECGIGLEJBNJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECGIGLEJBNJ_TypeDefinitionIndex = 15049;

struct alignas(4) ECGIGLEJBNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GOGKDCAOBKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_GOGKDCAOBKO_OFFSET))(this);
	}

	::System::String* MELCKBOBMOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_MELCKBOBMOD_OFFSET))(this);
	}

	::System::Int32 JHFLBCFONAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_JHFLBCFONAM_OFFSET))(this);
	}

	::System::Int32 ILIDBEBHNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_ILIDBEBHNGC_OFFSET))(this);
	}

	::System::Int32 IOLIOBBKOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_IOLIOBBKOKH_OFFSET))(this);
	}

	::System::Int32 CKCFMIDCMKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_CKCFMIDCMKI_OFFSET))(this);
	}

	::System::Boolean BJBHKPLPDID(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_BJBHKPLPDID_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DJNOLMKMJML(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_DJNOLMKMJML_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GKHMFNLHCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_GKHMFNLHCFO_OFFSET))(this);
	}

	/*
	::ECGIGLEJBNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECGIGLEJBNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Boolean HJDBFBCLGIL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + ECGIGLEJBNJ_HJDBFBCLGIL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
