#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFCCDGLNEAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIGGENFFKIB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIGGENFFKIB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIGGENFFKIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838250)
#define HIGGENFFKIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIGGENFFKIB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838240)
#define HIGGENFFKIB_LMMOKJOLEJE_1_OFFSET UNITYSDK_OFFSET(0x17C22150)
#define HIGGENFFKIB_LMMOKJOLEJE_OFFSET UNITYSDK_OFFSET(0x17C220E0)
#define HIGGENFFKIB___INIT_OFFSET UNITYSDK_OFFSET(0x838220)

inline static constexpr unsigned int HIGGENFFKIB_TypeDefinitionIndex = 16743;

struct alignas(8) HIGGENFFKIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGGENFFKIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIGGENFFKIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HIGGENFFKIB LMMOKJOLEJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIGGENFFKIB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIGGENFFKIB_LMMOKJOLEJE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGGENFFKIB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFCCDGLNEAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFCCDGLNEAH&))((::PBYTE)hIl2Cpp + HIGGENFFKIB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGGENFFKIB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HIGGENFFKIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIGGENFFKIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIGGENFFKIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HIGGENFFKIB LMMOKJOLEJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIGGENFFKIB CCPFNEJPEPE)
	{
		return ((::HIGGENFFKIB(*)(::FlatBuffers::ByteBuffer*, ::HIGGENFFKIB))((::PBYTE)hIl2Cpp + HIGGENFFKIB_LMMOKJOLEJE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
