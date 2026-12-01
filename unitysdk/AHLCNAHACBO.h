#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCIADKNLKFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHLCNAHACBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHLCNAHACBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHLCNAHACBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DA10)
#define AHLCNAHACBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHLCNAHACBO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DA00)
#define AHLCNAHACBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DA50)
#define AHLCNAHACBO_OLMBHKOAPJO_1_OFFSET UNITYSDK_OFFSET(0x1931F660)
#define AHLCNAHACBO_OLMBHKOAPJO_OFFSET UNITYSDK_OFFSET(0x1931F5A0)
#define AHLCNAHACBO___INIT_OFFSET UNITYSDK_OFFSET(0x86D9E0)

inline static constexpr unsigned int AHLCNAHACBO_TypeDefinitionIndex = 11638;

struct alignas(8) AHLCNAHACBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCNAHACBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCNAHACBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GCIADKNLKFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCIADKNLKFB&))((::PBYTE)hIl2Cpp + AHLCNAHACBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GCIADKNLKFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCIADKNLKFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHLCNAHACBO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AHLCNAHACBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHLCNAHACBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCNAHACBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AHLCNAHACBO OLMBHKOAPJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHLCNAHACBO CCPFNEJPEPE)
	{
		return ((::AHLCNAHACBO(*)(::FlatBuffers::ByteBuffer*, ::AHLCNAHACBO))((::PBYTE)hIl2Cpp + AHLCNAHACBO_OLMBHKOAPJO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCNAHACBO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCNAHACBO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AHLCNAHACBO OLMBHKOAPJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHLCNAHACBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCNAHACBO_OLMBHKOAPJO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
