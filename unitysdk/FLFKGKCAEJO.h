#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGODNEKBCMM.h"

namespace FlatBuffers { class ByteBuffer; }

#define FLFKGKCAEJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FLFKGKCAEJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FLFKGKCAEJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLFKGKCAEJO_JDCPCEIGGHI_OFFSET UNITYSDK_OFFSET(0x809BE0)
#define FLFKGKCAEJO_NBFCKHODMCN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FLFKGKCAEJO_PLDKIBDAKGM_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define FLFKGKCAEJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLFKGKCAEJO_TypeDefinitionIndex = 13005;

struct alignas(4) FLFKGKCAEJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLFKGKCAEJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PLDKIBDAKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_PLDKIBDAKGM_OFFSET))(this);
	}

	::System::Boolean JDCPCEIGGHI(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_JDCPCEIGGHI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FLFKGKCAEJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLFKGKCAEJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NBFCKHODMCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_NBFCKHODMCN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFKGKCAEJO_BHPEICEOEGE_OFFSET))(this);
	}
};
