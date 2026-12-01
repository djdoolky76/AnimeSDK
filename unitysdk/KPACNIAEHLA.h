#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMHJFEIFCKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPACNIAEHLA_EFGBMEFGOLL_1_OFFSET UNITYSDK_OFFSET(0x18C327D0)
#define KPACNIAEHLA_EFGBMEFGOLL_OFFSET UNITYSDK_OFFSET(0x18C324D0)
#define KPACNIAEHLA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPACNIAEHLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPACNIAEHLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857480)
#define KPACNIAEHLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPACNIAEHLA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8574D0)
#define KPACNIAEHLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8574C0)
#define KPACNIAEHLA___INIT_OFFSET UNITYSDK_OFFSET(0x857460)

inline static constexpr unsigned int KPACNIAEHLA_TypeDefinitionIndex = 17716;

struct alignas(8) KPACNIAEHLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPACNIAEHLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPACNIAEHLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KPACNIAEHLA EFGBMEFGOLL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPACNIAEHLA CCPFNEJPEPE)
	{
		return ((::KPACNIAEHLA(*)(::FlatBuffers::ByteBuffer*, ::KPACNIAEHLA))((::PBYTE)hIl2Cpp + KPACNIAEHLA_EFGBMEFGOLL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KPACNIAEHLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPACNIAEHLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPACNIAEHLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPACNIAEHLA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMHJFEIFCKP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMHJFEIFCKP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KPACNIAEHLA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMHJFEIFCKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMHJFEIFCKP&))((::PBYTE)hIl2Cpp + KPACNIAEHLA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPACNIAEHLA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KPACNIAEHLA EFGBMEFGOLL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPACNIAEHLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPACNIAEHLA_EFGBMEFGOLL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
