#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MJAJEGAMBPG_DBBOOPJOFNN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MJAJEGAMBPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MJAJEGAMBPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJAJEGAMBPG_GLGGKOJPPPA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define MJAJEGAMBPG_HEPOPHMHPKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MJAJEGAMBPG_IPGGFJMBHGN_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define MJAJEGAMBPG_NEOIFBIEFAC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MJAJEGAMBPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MJAJEGAMBPG_TypeDefinitionIndex = 16183;

struct alignas(4) MJAJEGAMBPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJAJEGAMBPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLGGKOJPPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_GLGGKOJPPPA_OFFSET))(this);
	}

	::System::Int32 DBBOOPJOFNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_DBBOOPJOFNN_OFFSET))(this);
	}

	/*
	::MJAJEGAMBPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJAJEGAMBPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HEPOPHMHPKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_HEPOPHMHPKD_OFFSET))(this);
	}

	::System::Boolean IPGGFJMBHGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_IPGGFJMBHGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NEOIFBIEFAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAJEGAMBPG_NEOIFBIEFAC_OFFSET))(this);
	}
};
