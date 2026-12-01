#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOPBEIAAAMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODEHPHNPFPG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODEHPHNPFPG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODEHPHNPFPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CF00)
#define ODEHPHNPFPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODEHPHNPFPG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93CEF0)
#define ODEHPHNPFPG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CF40)
#define ODEHPHNPFPG_NGINGLAMFBH_1_OFFSET UNITYSDK_OFFSET(0x1EDB1780)
#define ODEHPHNPFPG_NGINGLAMFBH_OFFSET UNITYSDK_OFFSET(0x1EDB1480)
#define ODEHPHNPFPG___INIT_OFFSET UNITYSDK_OFFSET(0x93CED0)

inline static constexpr unsigned int ODEHPHNPFPG_TypeDefinitionIndex = 12680;

struct alignas(8) ODEHPHNPFPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEHPHNPFPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ODEHPHNPFPG NGINGLAMFBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODEHPHNPFPG CCPFNEJPEPE)
	{
		return ((::ODEHPHNPFPG(*)(::FlatBuffers::ByteBuffer*, ::ODEHPHNPFPG))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_NGINGLAMFBH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOPBEIAAAMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOPBEIAAAMC&))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOPBEIAAAMC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOPBEIAAAMC&, ::System::Int32&))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ODEHPHNPFPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODEHPHNPFPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ODEHPHNPFPG NGINGLAMFBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODEHPHNPFPG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_NGINGLAMFBH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEHPHNPFPG_ELHEGLOJKPK_OFFSET))(this);
	}
};
