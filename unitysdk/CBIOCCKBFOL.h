#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLFDIHMCFFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBIOCCKBFOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBIOCCKBFOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBIOCCKBFOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8147B0)
#define CBIOCCKBFOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBIOCCKBFOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8147F0)
#define CBIOCCKBFOL_MDBIHBFINLG_1_OFFSET UNITYSDK_OFFSET(0x16CE9510)
#define CBIOCCKBFOL_MDBIHBFINLG_OFFSET UNITYSDK_OFFSET(0x16CE94A0)
#define CBIOCCKBFOL___INIT_OFFSET UNITYSDK_OFFSET(0x814790)

inline static constexpr unsigned int CBIOCCKBFOL_TypeDefinitionIndex = 17904;

struct alignas(8) CBIOCCKBFOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIOCCKBFOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CBIOCCKBFOL MDBIHBFINLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBIOCCKBFOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_MDBIHBFINLG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CBIOCCKBFOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBIOCCKBFOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CBIOCCKBFOL MDBIHBFINLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBIOCCKBFOL CCPFNEJPEPE)
	{
		return ((::CBIOCCKBFOL(*)(::FlatBuffers::ByteBuffer*, ::CBIOCCKBFOL))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_MDBIHBFINLG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HLFDIHMCFFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLFDIHMCFFL&))((::PBYTE)hIl2Cpp + CBIOCCKBFOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
