#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIHJGOCEMCF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLGJELKNENG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLGJELKNENG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLGJELKNENG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CA30)
#define OLGJELKNENG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLGJELKNENG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89CA70)
#define OLGJELKNENG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CA20)
#define OLGJELKNENG_LONPEOELKJJ_1_OFFSET UNITYSDK_OFFSET(0x1D554660)
#define OLGJELKNENG_LONPEOELKJJ_OFFSET UNITYSDK_OFFSET(0x1D5545F0)
#define OLGJELKNENG___INIT_OFFSET UNITYSDK_OFFSET(0x89CA00)

inline static constexpr unsigned int OLGJELKNENG_TypeDefinitionIndex = 15734;

struct alignas(8) OLGJELKNENG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGJELKNENG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLGJELKNENG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PIHJGOCEMCF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIHJGOCEMCF&))((::PBYTE)hIl2Cpp + OLGJELKNENG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGJELKNENG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGJELKNENG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OLGJELKNENG LONPEOELKJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLGJELKNENG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLGJELKNENG_LONPEOELKJJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OLGJELKNENG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLGJELKNENG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLGJELKNENG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OLGJELKNENG LONPEOELKJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLGJELKNENG CCPFNEJPEPE)
	{
		return ((::OLGJELKNENG(*)(::FlatBuffers::ByteBuffer*, ::OLGJELKNENG))((::PBYTE)hIl2Cpp + OLGJELKNENG_LONPEOELKJJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PIHJGOCEMCF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIHJGOCEMCF&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLGJELKNENG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
