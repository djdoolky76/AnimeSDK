#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKNIEKDJDOJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIPOINLADBK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NIPOINLADBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NIPOINLADBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858100)
#define NIPOINLADBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NIPOINLADBK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858140)
#define NIPOINLADBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8580F0)
#define NIPOINLADBK_MNGFOFLHKKL_1_OFFSET UNITYSDK_OFFSET(0x18C43F80)
#define NIPOINLADBK_MNGFOFLHKKL_OFFSET UNITYSDK_OFFSET(0x18C53630)
#define NIPOINLADBK___INIT_OFFSET UNITYSDK_OFFSET(0x8580D0)

inline static constexpr unsigned int NIPOINLADBK_TypeDefinitionIndex = 11081;

struct alignas(8) NIPOINLADBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOINLADBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIPOINLADBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKNIEKDJDOJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKNIEKDJDOJ&))((::PBYTE)hIl2Cpp + NIPOINLADBK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOINLADBK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NIPOINLADBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIPOINLADBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIPOINLADBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOINLADBK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NIPOINLADBK MNGFOFLHKKL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NIPOINLADBK CCPFNEJPEPE)
	{
		return ((::NIPOINLADBK(*)(::FlatBuffers::ByteBuffer*, ::NIPOINLADBK))((::PBYTE)hIl2Cpp + NIPOINLADBK_MNGFOFLHKKL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NIPOINLADBK MNGFOFLHKKL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIPOINLADBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIPOINLADBK_MNGFOFLHKKL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKNIEKDJDOJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKNIEKDJDOJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NIPOINLADBK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
