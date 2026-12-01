#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMGDDBCKFFE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNHLKHAIHOA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PNHLKHAIHOA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PNHLKHAIHOA_EMIBPAMJJKD_1_OFFSET UNITYSDK_OFFSET(0x1D81EDA0)
#define PNHLKHAIHOA_EMIBPAMJJKD_OFFSET UNITYSDK_OFFSET(0x1D7F5940)
#define PNHLKHAIHOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A0140)
#define PNHLKHAIHOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNHLKHAIHOA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A0130)
#define PNHLKHAIHOA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A0180)
#define PNHLKHAIHOA___INIT_OFFSET UNITYSDK_OFFSET(0x8A0110)

inline static constexpr unsigned int PNHLKHAIHOA_TypeDefinitionIndex = 10266;

struct alignas(8) PNHLKHAIHOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHLKHAIHOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PNHLKHAIHOA EMIBPAMJJKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNHLKHAIHOA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_EMIBPAMJJKD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 HIDFAFNNBFH, ::System::Int32 DNDFCPEBPPJ, ::GMGDDBCKFFE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::GMGDDBCKFFE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_IANIECCBACE_OFFSET))(this, HIDFAFNNBFH, DNDFCPEBPPJ, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PNHLKHAIHOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNHLKHAIHOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMGDDBCKFFE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMGDDBCKFFE&))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PNHLKHAIHOA EMIBPAMJJKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PNHLKHAIHOA CCPFNEJPEPE)
	{
		return ((::PNHLKHAIHOA(*)(::FlatBuffers::ByteBuffer*, ::PNHLKHAIHOA))((::PBYTE)hIl2Cpp + PNHLKHAIHOA_EMIBPAMJJKD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
