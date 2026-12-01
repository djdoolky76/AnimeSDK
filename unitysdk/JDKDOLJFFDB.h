#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLLHOLMPGEH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDKDOLJFFDB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDKDOLJFFDB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDKDOLJFFDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D7D0)
#define JDKDOLJFFDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDKDOLJFFDB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D7C0)
#define JDKDOLJFFDB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D810)
#define JDKDOLJFFDB_LOBIOKENGAA_1_OFFSET UNITYSDK_OFFSET(0x1781F290)
#define JDKDOLJFFDB_LOBIOKENGAA_OFFSET UNITYSDK_OFFSET(0x1781F220)
#define JDKDOLJFFDB___INIT_OFFSET UNITYSDK_OFFSET(0x82D7A0)

inline static constexpr unsigned int JDKDOLJFFDB_TypeDefinitionIndex = 16152;

struct alignas(8) JDKDOLJFFDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDKDOLJFFDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JDKDOLJFFDB LOBIOKENGAA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDKDOLJFFDB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_LOBIOKENGAA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PLLHOLMPGEH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLLHOLMPGEH&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JDKDOLJFFDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDKDOLJFFDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLLHOLMPGEH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLLHOLMPGEH&))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JDKDOLJFFDB LOBIOKENGAA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDKDOLJFFDB CCPFNEJPEPE)
	{
		return ((::JDKDOLJFFDB(*)(::FlatBuffers::ByteBuffer*, ::JDKDOLJFFDB))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_LOBIOKENGAA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKDOLJFFDB_ELHEGLOJKPK_OFFSET))(this);
	}
};
