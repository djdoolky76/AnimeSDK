#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADIAOOGFDLH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BELNNOGKGJK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BELNNOGKGJK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BELNNOGKGJK_FIDJHEAJMLJ_1_OFFSET UNITYSDK_OFFSET(0x15340030)
#define BELNNOGKGJK_FIDJHEAJMLJ_OFFSET UNITYSDK_OFFSET(0x1533FFC0)
#define BELNNOGKGJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D64B0)
#define BELNNOGKGJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BELNNOGKGJK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D64F0)
#define BELNNOGKGJK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6500)
#define BELNNOGKGJK___INIT_OFFSET UNITYSDK_OFFSET(0x7D6490)

inline static constexpr unsigned int BELNNOGKGJK_TypeDefinitionIndex = 10536;

struct alignas(8) BELNNOGKGJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELNNOGKGJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELNNOGKGJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ADIAOOGFDLH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADIAOOGFDLH&))((::PBYTE)hIl2Cpp + BELNNOGKGJK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BELNNOGKGJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BELNNOGKGJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELNNOGKGJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ADIAOOGFDLH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADIAOOGFDLH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BELNNOGKGJK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELNNOGKGJK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BELNNOGKGJK FIDJHEAJMLJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BELNNOGKGJK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELNNOGKGJK_FIDJHEAJMLJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BELNNOGKGJK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BELNNOGKGJK FIDJHEAJMLJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BELNNOGKGJK CCPFNEJPEPE)
	{
		return ((::BELNNOGKGJK(*)(::FlatBuffers::ByteBuffer*, ::BELNNOGKGJK))((::PBYTE)hIl2Cpp + BELNNOGKGJK_FIDJHEAJMLJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
