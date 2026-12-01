#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHKOHGHNKPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKMONAMPDIE_AMCIGPPLPLC_1_OFFSET UNITYSDK_OFFSET(0x14566150)
#define JKMONAMPDIE_AMCIGPPLPLC_OFFSET UNITYSDK_OFFSET(0x14565E90)
#define JKMONAMPDIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JKMONAMPDIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JKMONAMPDIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A91C0)
#define JKMONAMPDIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKMONAMPDIE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A9200)
#define JKMONAMPDIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9210)
#define JKMONAMPDIE___INIT_OFFSET UNITYSDK_OFFSET(0x7A91A0)

inline static constexpr unsigned int JKMONAMPDIE_TypeDefinitionIndex = 13221;

struct alignas(8) JKMONAMPDIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMONAMPDIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKMONAMPDIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JKMONAMPDIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKMONAMPDIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKMONAMPDIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JKMONAMPDIE AMCIGPPLPLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JKMONAMPDIE CCPFNEJPEPE)
	{
		return ((::JKMONAMPDIE(*)(::FlatBuffers::ByteBuffer*, ::JKMONAMPDIE))((::PBYTE)hIl2Cpp + JKMONAMPDIE_AMCIGPPLPLC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMONAMPDIE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHKOHGHNKPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHKOHGHNKPO&))((::PBYTE)hIl2Cpp + JKMONAMPDIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHKOHGHNKPO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHKOHGHNKPO&, ::System::Int32&))((::PBYTE)hIl2Cpp + JKMONAMPDIE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JKMONAMPDIE AMCIGPPLPLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKMONAMPDIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKMONAMPDIE_AMCIGPPLPLC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMONAMPDIE_IGEMJOIFLJN_OFFSET))(this);
	}
};
