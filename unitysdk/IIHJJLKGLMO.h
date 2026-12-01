#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IIHJJLKGLMO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IIHJJLKGLMO_COGNNNKCMCM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IIHJJLKGLMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IIHJJLKGLMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIHJJLKGLMO_MKNBEKBDDOE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IIHJJLKGLMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IIHJJLKGLMO_TypeDefinitionIndex = 10425;

struct alignas(4) IIHJJLKGLMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHJJLKGLMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIHJJLKGLMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 COGNNNKCMCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHJJLKGLMO_COGNNNKCMCM_OFFSET))(this);
	}

	::System::Int32 MKNBEKBDDOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHJJLKGLMO_MKNBEKBDDOE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHJJLKGLMO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::IIHJJLKGLMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIHJJLKGLMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIHJJLKGLMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
