#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJPMABANAJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADPJKMOKPED_BGGGCJKOOHC_1_OFFSET UNITYSDK_OFFSET(0x1CF72510)
#define ADPJKMOKPED_BGGGCJKOOHC_OFFSET UNITYSDK_OFFSET(0x1CF724A0)
#define ADPJKMOKPED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADPJKMOKPED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADPJKMOKPED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895500)
#define ADPJKMOKPED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADPJKMOKPED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8954F0)
#define ADPJKMOKPED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895540)
#define ADPJKMOKPED___INIT_OFFSET UNITYSDK_OFFSET(0x8954D0)

inline static constexpr unsigned int ADPJKMOKPED_TypeDefinitionIndex = 10822;

struct alignas(8) ADPJKMOKPED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPJKMOKPED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPJKMOKPED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ADPJKMOKPED BGGGCJKOOHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADPJKMOKPED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPJKMOKPED_BGGGCJKOOHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJPMABANAJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJPMABANAJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADPJKMOKPED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPJKMOKPED_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ADPJKMOKPED BGGGCJKOOHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADPJKMOKPED CCPFNEJPEPE)
	{
		return ((::ADPJKMOKPED(*)(::FlatBuffers::ByteBuffer*, ::ADPJKMOKPED))((::PBYTE)hIl2Cpp + ADPJKMOKPED_BGGGCJKOOHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ADPJKMOKPED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADPJKMOKPED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPJKMOKPED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPJKMOKPED_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJPMABANAJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJPMABANAJL&))((::PBYTE)hIl2Cpp + ADPJKMOKPED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
