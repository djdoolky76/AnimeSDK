#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DBPOAOBGNCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1860CB00)
#define DBPOAOBGNCM_DOIJMCHNNFH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DBPOAOBGNCM_EBBEJCBCFLP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DBPOAOBGNCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBPOAOBGNCM_FKBPAIKNIDL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBPOAOBGNCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBPOAOBGNCM_HPOJLEEKFEC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DBPOAOBGNCM_KHDKMHKFCKK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DBPOAOBGNCM_KKABALNNBPC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DBPOAOBGNCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBPOAOBGNCM_TypeDefinitionIndex = 16388;

struct alignas(4) DBPOAOBGNCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBPOAOBGNCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FKBPAIKNIDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_FKBPAIKNIDL_OFFSET))(this);
	}

	/*
	::DBPOAOBGNCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBPOAOBGNCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DOIJMCHNNFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_DOIJMCHNNFH_OFFSET))(this);
	}

	::System::Int32 KHDKMHKFCKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_KHDKMHKFCKK_OFFSET))(this);
	}

	::System::Int32 HPOJLEEKFEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_HPOJLEEKFEC_OFFSET))(this);
	}

	/*
	static ::DBPOAOBGNCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DBPOAOBGNCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KKABALNNBPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_KKABALNNBPC_OFFSET))(this);
	}

	::System::Int32 EBBEJCBCFLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOAOBGNCM_EBBEJCBCFLP_OFFSET))(this);
	}
};
