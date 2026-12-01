#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLHBANHEAGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFAKDICHILC_EGOBKDDHBNB_1_OFFSET UNITYSDK_OFFSET(0x17C58360)
#define MFAKDICHILC_EGOBKDDHBNB_OFFSET UNITYSDK_OFFSET(0x17C582C0)
#define MFAKDICHILC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFAKDICHILC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFAKDICHILC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839AC0)
#define MFAKDICHILC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFAKDICHILC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839AB0)
#define MFAKDICHILC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839B00)
#define MFAKDICHILC___INIT_OFFSET UNITYSDK_OFFSET(0x839A90)

inline static constexpr unsigned int MFAKDICHILC_TypeDefinitionIndex = 13644;

struct alignas(8) MFAKDICHILC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFAKDICHILC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFAKDICHILC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLHBANHEAGP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLHBANHEAGP&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFAKDICHILC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MFAKDICHILC EGOBKDDHBNB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFAKDICHILC CCPFNEJPEPE)
	{
		return ((::MFAKDICHILC(*)(::FlatBuffers::ByteBuffer*, ::MFAKDICHILC))((::PBYTE)hIl2Cpp + MFAKDICHILC_EGOBKDDHBNB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MFAKDICHILC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFAKDICHILC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFAKDICHILC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MFAKDICHILC EGOBKDDHBNB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFAKDICHILC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFAKDICHILC_EGOBKDDHBNB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFAKDICHILC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFAKDICHILC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLHBANHEAGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLHBANHEAGP&))((::PBYTE)hIl2Cpp + MFAKDICHILC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
