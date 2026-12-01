#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGLFKCOIGAN.h"

namespace FlatBuffers { class ByteBuffer; }

#define CEGKPILHIBP_ALCHAIBDMOK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CEGKPILHIBP_ANLAHMMAILM_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CEGKPILHIBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CEGKPILHIBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEGKPILHIBP_IJGCMKNOCIE_1_OFFSET UNITYSDK_OFFSET(0x1CF884B0)
#define CEGKPILHIBP_IJGCMKNOCIE_OFFSET UNITYSDK_OFFSET(0x1CF88470)
#define CEGKPILHIBP_IPOGNKBFECA_OFFSET UNITYSDK_OFFSET(0x8960D0)
#define CEGKPILHIBP_PDNABGJMEDE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CEGKPILHIBP_PNIMBECHANN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CEGKPILHIBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CEGKPILHIBP_TypeDefinitionIndex = 13472;

struct alignas(4) CEGKPILHIBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGKPILHIBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGKPILHIBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CEGKPILHIBP IJGCMKNOCIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGKPILHIBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGKPILHIBP_IJGCMKNOCIE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IPOGNKBFECA(::System::Int32 NGPKCPFNILA, ::LGLFKCOIGAN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGLFKCOIGAN&))((::PBYTE)hIl2Cpp + CEGKPILHIBP_IPOGNKBFECA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CEGKPILHIBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGKPILHIBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGKPILHIBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CEGKPILHIBP IJGCMKNOCIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CEGKPILHIBP CCPFNEJPEPE)
	{
		return ((::CEGKPILHIBP(*)(::FlatBuffers::ByteBuffer*, ::CEGKPILHIBP))((::PBYTE)hIl2Cpp + CEGKPILHIBP_IJGCMKNOCIE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ANLAHMMAILM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGKPILHIBP_ANLAHMMAILM_OFFSET))(this);
	}

	::System::Int32 PNIMBECHANN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGKPILHIBP_PNIMBECHANN_OFFSET))(this);
	}

	::System::Int32 ALCHAIBDMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGKPILHIBP_ALCHAIBDMOK_OFFSET))(this);
	}

	::System::Int32 PDNABGJMEDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGKPILHIBP_PDNABGJMEDE_OFFSET))(this);
	}
};
