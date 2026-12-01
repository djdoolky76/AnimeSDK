#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFKGALAJIPH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPDDPBMPJEN_AJNFEBGBIME_1_OFFSET UNITYSDK_OFFSET(0x214CA720)
#define PPDDPBMPJEN_AJNFEBGBIME_OFFSET UNITYSDK_OFFSET(0x214CA6C0)
#define PPDDPBMPJEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPDDPBMPJEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPDDPBMPJEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0xA273E0)
#define PPDDPBMPJEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPDDPBMPJEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0xA27420)
#define PPDDPBMPJEN___INIT_OFFSET UNITYSDK_OFFSET(0xA273C0)

inline static constexpr unsigned int PPDDPBMPJEN_TypeDefinitionIndex = 16898;

struct alignas(8) PPDDPBMPJEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPDDPBMPJEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PPDDPBMPJEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPDDPBMPJEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPDDPBMPJEN AJNFEBGBIME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPDDPBMPJEN CCPFNEJPEPE)
	{
		return ((::PPDDPBMPJEN(*)(::FlatBuffers::ByteBuffer*, ::PPDDPBMPJEN))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_AJNFEBGBIME_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PPDDPBMPJEN AJNFEBGBIME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPDDPBMPJEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_AJNFEBGBIME_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFKGALAJIPH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFKGALAJIPH&))((::PBYTE)hIl2Cpp + PPDDPBMPJEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
