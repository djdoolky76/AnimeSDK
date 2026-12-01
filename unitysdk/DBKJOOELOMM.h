#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFICEFLKKHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBKJOOELOMM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBKJOOELOMM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBKJOOELOMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825380)
#define DBKJOOELOMM_GELPIGAFMFD_1_OFFSET UNITYSDK_OFFSET(0x174E6B70)
#define DBKJOOELOMM_GELPIGAFMFD_OFFSET UNITYSDK_OFFSET(0x174E6AD0)
#define DBKJOOELOMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBKJOOELOMM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825370)
#define DBKJOOELOMM___INIT_OFFSET UNITYSDK_OFFSET(0x825350)

inline static constexpr unsigned int DBKJOOELOMM_TypeDefinitionIndex = 13458;

struct alignas(8) DBKJOOELOMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKJOOELOMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBKJOOELOMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKJOOELOMM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKJOOELOMM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFICEFLKKHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFICEFLKKHL&))((::PBYTE)hIl2Cpp + DBKJOOELOMM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DBKJOOELOMM GELPIGAFMFD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBKJOOELOMM CCPFNEJPEPE)
	{
		return ((::DBKJOOELOMM(*)(::FlatBuffers::ByteBuffer*, ::DBKJOOELOMM))((::PBYTE)hIl2Cpp + DBKJOOELOMM_GELPIGAFMFD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DBKJOOELOMM GELPIGAFMFD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBKJOOELOMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBKJOOELOMM_GELPIGAFMFD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DBKJOOELOMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBKJOOELOMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBKJOOELOMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
