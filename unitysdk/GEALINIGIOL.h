#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GEALINIGIOL_AAJHHFFIIIO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GEALINIGIOL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GEALINIGIOL_DMLOKHBLHKB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GEALINIGIOL_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GEALINIGIOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GEALINIGIOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEALINIGIOL_KKLKNIOOGEO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GEALINIGIOL_MBGNMBJHEGK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GEALINIGIOL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GEALINIGIOL_TypeDefinitionIndex = 11375;

struct alignas(4) GEALINIGIOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEALINIGIOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GEALINIGIOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEALINIGIOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEALINIGIOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KKLKNIOOGEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_KKLKNIOOGEO_OFFSET))(this);
	}

	::System::Int32 AAJHHFFIIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_AAJHHFFIIIO_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MBGNMBJHEGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_MBGNMBJHEGK_OFFSET))(this);
	}

	::System::Int32 DMLOKHBLHKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEALINIGIOL_DMLOKHBLHKB_OFFSET))(this);
	}
};
