#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HONJDHHEFMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCFLGOBDNLJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BCFLGOBDNLJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCFLGOBDNLJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E270)
#define BCFLGOBDNLJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCFLGOBDNLJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E2B0)
#define BCFLGOBDNLJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E2C0)
#define BCFLGOBDNLJ_IPAAJOGGLOC_1_OFFSET UNITYSDK_OFFSET(0x17F77600)
#define BCFLGOBDNLJ_IPAAJOGGLOC_OFFSET UNITYSDK_OFFSET(0x17F77590)
#define BCFLGOBDNLJ___INIT_OFFSET UNITYSDK_OFFSET(0x83E250)

inline static constexpr unsigned int BCFLGOBDNLJ_TypeDefinitionIndex = 11608;

struct alignas(8) BCFLGOBDNLJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BCFLGOBDNLJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCFLGOBDNLJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BCFLGOBDNLJ IPAAJOGGLOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCFLGOBDNLJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_IPAAJOGGLOC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HONJDHHEFMM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HONJDHHEFMM&, ::System::Int32&))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HONJDHHEFMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HONJDHHEFMM&))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BCFLGOBDNLJ IPAAJOGGLOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCFLGOBDNLJ CCPFNEJPEPE)
	{
		return ((::BCFLGOBDNLJ(*)(::FlatBuffers::ByteBuffer*, ::BCFLGOBDNLJ))((::PBYTE)hIl2Cpp + BCFLGOBDNLJ_IPAAJOGGLOC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
