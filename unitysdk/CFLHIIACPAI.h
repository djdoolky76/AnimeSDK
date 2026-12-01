#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLOFDOEDBNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFLHIIACPAI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFLHIIACPAI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFLHIIACPAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863710)
#define CFLHIIACPAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFLHIIACPAI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863700)
#define CFLHIIACPAI_JPABHOKCGMB_1_OFFSET UNITYSDK_OFFSET(0x19026400)
#define CFLHIIACPAI_JPABHOKCGMB_OFFSET UNITYSDK_OFFSET(0x19026390)
#define CFLHIIACPAI___INIT_OFFSET UNITYSDK_OFFSET(0x8636E0)

inline static constexpr unsigned int CFLHIIACPAI_TypeDefinitionIndex = 11713;

struct alignas(8) CFLHIIACPAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHIIACPAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLHIIACPAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CFLHIIACPAI JPABHOKCGMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFLHIIACPAI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLHIIACPAI_JPABHOKCGMB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFLHIIACPAI JPABHOKCGMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFLHIIACPAI CCPFNEJPEPE)
	{
		return ((::CFLHIIACPAI(*)(::FlatBuffers::ByteBuffer*, ::CFLHIIACPAI))((::PBYTE)hIl2Cpp + CFLHIIACPAI_JPABHOKCGMB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHIIACPAI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHIIACPAI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CFLHIIACPAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFLHIIACPAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLHIIACPAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLOFDOEDBNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLOFDOEDBNH&))((::PBYTE)hIl2Cpp + CFLHIIACPAI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
