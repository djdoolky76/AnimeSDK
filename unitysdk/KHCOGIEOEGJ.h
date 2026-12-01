#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NLCLKAFGKFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHCOGIEOEGJ_DCCABBBJHEO_1_OFFSET UNITYSDK_OFFSET(0x17718390)
#define KHCOGIEOEGJ_DCCABBBJHEO_OFFSET UNITYSDK_OFFSET(0x17718290)
#define KHCOGIEOEGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHCOGIEOEGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHCOGIEOEGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829FE0)
#define KHCOGIEOEGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHCOGIEOEGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A020)
#define KHCOGIEOEGJ___INIT_OFFSET UNITYSDK_OFFSET(0x829FC0)

inline static constexpr unsigned int KHCOGIEOEGJ_TypeDefinitionIndex = 11030;

struct alignas(8) KHCOGIEOEGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NLCLKAFGKFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLCLKAFGKFB&))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KHCOGIEOEGJ DCCABBBJHEO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHCOGIEOEGJ CCPFNEJPEPE)
	{
		return ((::KHCOGIEOEGJ(*)(::FlatBuffers::ByteBuffer*, ::KHCOGIEOEGJ))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_DCCABBBJHEO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KHCOGIEOEGJ DCCABBBJHEO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHCOGIEOEGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_DCCABBBJHEO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KHCOGIEOEGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHCOGIEOEGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOGIEOEGJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
