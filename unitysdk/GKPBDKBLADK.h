#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KACFHGEJEOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKPBDKBLADK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKPBDKBLADK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKPBDKBLADK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C6C0)
#define GKPBDKBLADK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKPBDKBLADK_GKCMIOEMGKJ_1_OFFSET UNITYSDK_OFFSET(0x18D33AA0)
#define GKPBDKBLADK_GKCMIOEMGKJ_OFFSET UNITYSDK_OFFSET(0x18D33A30)
#define GKPBDKBLADK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C6B0)
#define GKPBDKBLADK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C6A0)
#define GKPBDKBLADK___INIT_OFFSET UNITYSDK_OFFSET(0x85C680)

inline static constexpr unsigned int GKPBDKBLADK_TypeDefinitionIndex = 17524;

struct alignas(8) GKPBDKBLADK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBDKBLADK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPBDKBLADK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBDKBLADK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KACFHGEJEOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KACFHGEJEOF&))((::PBYTE)hIl2Cpp + GKPBDKBLADK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GKPBDKBLADK GKCMIOEMGKJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPBDKBLADK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPBDKBLADK_GKCMIOEMGKJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBDKBLADK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KACFHGEJEOF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KACFHGEJEOF&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKPBDKBLADK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GKPBDKBLADK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPBDKBLADK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPBDKBLADK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKPBDKBLADK GKCMIOEMGKJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKPBDKBLADK CCPFNEJPEPE)
	{
		return ((::GKPBDKBLADK(*)(::FlatBuffers::ByteBuffer*, ::GKPBDKBLADK))((::PBYTE)hIl2Cpp + GKPBDKBLADK_GKCMIOEMGKJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
