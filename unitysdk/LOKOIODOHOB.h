#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LJOGDCNGEFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOKOIODOHOB_CDNBIOHNOOJ_1_OFFSET UNITYSDK_OFFSET(0x1BB7BEE0)
#define LOKOIODOHOB_CDNBIOHNOOJ_OFFSET UNITYSDK_OFFSET(0x1BB7BE40)
#define LOKOIODOHOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LOKOIODOHOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOKOIODOHOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886AC0)
#define LOKOIODOHOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOKOIODOHOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x886B00)
#define LOKOIODOHOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886AB0)
#define LOKOIODOHOB___INIT_OFFSET UNITYSDK_OFFSET(0x886A90)

inline static constexpr unsigned int LOKOIODOHOB_TypeDefinitionIndex = 10093;

struct alignas(8) LOKOIODOHOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKOIODOHOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKOIODOHOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKOIODOHOB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LOKOIODOHOB CDNBIOHNOOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOKOIODOHOB CCPFNEJPEPE)
	{
		return ((::LOKOIODOHOB(*)(::FlatBuffers::ByteBuffer*, ::LOKOIODOHOB))((::PBYTE)hIl2Cpp + LOKOIODOHOB_CDNBIOHNOOJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKOIODOHOB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LOKOIODOHOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOKOIODOHOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKOIODOHOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LOKOIODOHOB CDNBIOHNOOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOKOIODOHOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKOIODOHOB_CDNBIOHNOOJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LJOGDCNGEFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJOGDCNGEFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + LOKOIODOHOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LJOGDCNGEFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJOGDCNGEFB&))((::PBYTE)hIl2Cpp + LOKOIODOHOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
