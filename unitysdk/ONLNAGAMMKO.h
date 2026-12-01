#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KDHKCICNBCF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONLNAGAMMKO_CNACMIHBGCM_1_OFFSET UNITYSDK_OFFSET(0x1D9145F0)
#define ONLNAGAMMKO_CNACMIHBGCM_OFFSET UNITYSDK_OFFSET(0x1D914580)
#define ONLNAGAMMKO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONLNAGAMMKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONLNAGAMMKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2C00)
#define ONLNAGAMMKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONLNAGAMMKO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2C40)
#define ONLNAGAMMKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2C50)
#define ONLNAGAMMKO___INIT_OFFSET UNITYSDK_OFFSET(0x8A2BE0)

inline static constexpr unsigned int ONLNAGAMMKO_TypeDefinitionIndex = 14290;

struct alignas(8) ONLNAGAMMKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONLNAGAMMKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ONLNAGAMMKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONLNAGAMMKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ONLNAGAMMKO CNACMIHBGCM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONLNAGAMMKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_CNACMIHBGCM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 JEDOFLNMKNB, ::KDHKCICNBCF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::KDHKCICNBCF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, JEDOFLNMKNB, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ONLNAGAMMKO CNACMIHBGCM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONLNAGAMMKO CCPFNEJPEPE)
	{
		return ((::ONLNAGAMMKO(*)(::FlatBuffers::ByteBuffer*, ::ONLNAGAMMKO))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_CNACMIHBGCM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KDHKCICNBCF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KDHKCICNBCF&))((::PBYTE)hIl2Cpp + ONLNAGAMMKO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
