#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NFABOHKJFKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIFIMFKGGLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIFIMFKGGLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIFIMFKGGLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814D00)
#define CIFIMFKGGLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIFIMFKGGLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814CF0)
#define CIFIMFKGGLN_IGFCKHPKLGL_1_OFFSET UNITYSDK_OFFSET(0x16CF0AE0)
#define CIFIMFKGGLN_IGFCKHPKLGL_OFFSET UNITYSDK_OFFSET(0x16CF0A40)
#define CIFIMFKGGLN___INIT_OFFSET UNITYSDK_OFFSET(0x814CD0)

inline static constexpr unsigned int CIFIMFKGGLN_TypeDefinitionIndex = 15739;

struct alignas(8) CIFIMFKGGLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIFIMFKGGLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NFABOHKJFKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFABOHKJFKO&))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CIFIMFKGGLN IGFCKHPKLGL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIFIMFKGGLN CCPFNEJPEPE)
	{
		return ((::CIFIMFKGGLN(*)(::FlatBuffers::ByteBuffer*, ::CIFIMFKGGLN))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_IGFCKHPKLGL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CIFIMFKGGLN IGFCKHPKLGL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIFIMFKGGLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_IGFCKHPKLGL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CIFIMFKGGLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIFIMFKGGLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIFIMFKGGLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
