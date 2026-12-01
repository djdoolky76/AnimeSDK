#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKHHDDLBKCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDDLJFMPFBC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDDLJFMPFBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDDLJFMPFBC_EPNMDKPJOON_1_OFFSET UNITYSDK_OFFSET(0x1780C030)
#define HDDLJFMPFBC_EPNMDKPJOON_OFFSET UNITYSDK_OFFSET(0x1780BFC0)
#define HDDLJFMPFBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CCC0)
#define HDDLJFMPFBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDDLJFMPFBC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82CD00)
#define HDDLJFMPFBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CCB0)
#define HDDLJFMPFBC___INIT_OFFSET UNITYSDK_OFFSET(0x82CC90)

inline static constexpr unsigned int HDDLJFMPFBC_TypeDefinitionIndex = 14945;

struct alignas(8) HDDLJFMPFBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDLJFMPFBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HDDLJFMPFBC EPNMDKPJOON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDDLJFMPFBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_EPNMDKPJOON_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKHHDDLBKCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKHHDDLBKCN&))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HDDLJFMPFBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDDLJFMPFBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HDDLJFMPFBC EPNMDKPJOON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDDLJFMPFBC CCPFNEJPEPE)
	{
		return ((::HDDLJFMPFBC(*)(::FlatBuffers::ByteBuffer*, ::HDDLJFMPFBC))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_EPNMDKPJOON_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JKHHDDLBKCN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKHHDDLBKCN&, ::System::Int32&))((::PBYTE)hIl2Cpp + HDDLJFMPFBC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
