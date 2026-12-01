#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGPEOCCBIBG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OAOHHFPHCDB_BEDDABOHEAG_1_OFFSET UNITYSDK_OFFSET(0x1808DB20)
#define OAOHHFPHCDB_BEDDABOHEAG_OFFSET UNITYSDK_OFFSET(0x1808DAB0)
#define OAOHHFPHCDB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OAOHHFPHCDB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OAOHHFPHCDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843FC0)
#define OAOHHFPHCDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OAOHHFPHCDB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843FB0)
#define OAOHHFPHCDB___INIT_OFFSET UNITYSDK_OFFSET(0x843F90)

inline static constexpr unsigned int OAOHHFPHCDB_TypeDefinitionIndex = 10437;

struct alignas(8) OAOHHFPHCDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAOHHFPHCDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OAOHHFPHCDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OAOHHFPHCDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PGPEOCCBIBG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PGPEOCCBIBG&))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OAOHHFPHCDB BEDDABOHEAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OAOHHFPHCDB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_BEDDABOHEAG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OAOHHFPHCDB BEDDABOHEAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OAOHHFPHCDB CCPFNEJPEPE)
	{
		return ((::OAOHHFPHCDB(*)(::FlatBuffers::ByteBuffer*, ::OAOHHFPHCDB))((::PBYTE)hIl2Cpp + OAOHHFPHCDB_BEDDABOHEAG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
