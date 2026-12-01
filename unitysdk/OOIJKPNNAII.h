#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OOIJKPNNAII_CAKCMGBDGBN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OOIJKPNNAII_CDMFEBFLEMJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OOIJKPNNAII_DCLDMFLKEAB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OOIJKPNNAII_FGLJKPDKEFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OOIJKPNNAII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOIJKPNNAII_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOIJKPNNAII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOIJKPNNAII_GOAGABDABFO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OOIJKPNNAII_HBEHMCMOIEF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OOIJKPNNAII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOIJKPNNAII_TypeDefinitionIndex = 9330;

struct alignas(4) OOIJKPNNAII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOIJKPNNAII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GOAGABDABFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_GOAGABDABFO_OFFSET))(this);
	}

	::System::Int32 FGLJKPDKEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_FGLJKPDKEFP_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 HBEHMCMOIEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_HBEHMCMOIEF_OFFSET))(this);
	}

	::System::Int32 CAKCMGBDGBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_CAKCMGBDGBN_OFFSET))(this);
	}

	::System::Int32 CDMFEBFLEMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_CDMFEBFLEMJ_OFFSET))(this);
	}

	/*
	::OOIJKPNNAII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOIJKPNNAII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOIJKPNNAII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DCLDMFLKEAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJKPNNAII_DCLDMFLKEAB_OFFSET))(this);
	}
};
