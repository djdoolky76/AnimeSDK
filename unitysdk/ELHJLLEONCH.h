#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJHLFAMNGJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELHJLLEONCH_DBDEBHBCOFJ_1_OFFSET UNITYSDK_OFFSET(0x152A3500)
#define ELHJLLEONCH_DBDEBHBCOFJ_OFFSET UNITYSDK_OFFSET(0x152A34A0)
#define ELHJLLEONCH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ELHJLLEONCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ELHJLLEONCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D31E0)
#define ELHJLLEONCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELHJLLEONCH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3230)
#define ELHJLLEONCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3220)
#define ELHJLLEONCH___INIT_OFFSET UNITYSDK_OFFSET(0x7D31C0)

inline static constexpr unsigned int ELHJLLEONCH_TypeDefinitionIndex = 12730;

struct alignas(8) ELHJLLEONCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHJLLEONCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELHJLLEONCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ELHJLLEONCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELHJLLEONCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELHJLLEONCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJHLFAMNGJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJHLFAMNGJL&))((::PBYTE)hIl2Cpp + ELHJLLEONCH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ELHJLLEONCH DBDEBHBCOFJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ELHJLLEONCH CCPFNEJPEPE)
	{
		return ((::ELHJLLEONCH(*)(::FlatBuffers::ByteBuffer*, ::ELHJLLEONCH))((::PBYTE)hIl2Cpp + ELHJLLEONCH_DBDEBHBCOFJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ELHJLLEONCH DBDEBHBCOFJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELHJLLEONCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELHJLLEONCH_DBDEBHBCOFJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHJLLEONCH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJHLFAMNGJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJHLFAMNGJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + ELHJLLEONCH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHJLLEONCH_ELHEGLOJKPK_OFFSET))(this);
	}
};
