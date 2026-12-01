#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNGGGHILLLI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APOIHPLAOGK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APOIHPLAOGK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APOIHPLAOGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862E20)
#define APOIHPLAOGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APOIHPLAOGK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862E10)
#define APOIHPLAOGK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862E60)
#define APOIHPLAOGK_NGEPMHCOIHB_1_OFFSET UNITYSDK_OFFSET(0x19015710)
#define APOIHPLAOGK_NGEPMHCOIHB_OFFSET UNITYSDK_OFFSET(0x19015410)
#define APOIHPLAOGK___INIT_OFFSET UNITYSDK_OFFSET(0x862DF0)

inline static constexpr unsigned int APOIHPLAOGK_TypeDefinitionIndex = 9187;

struct alignas(8) APOIHPLAOGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APOIHPLAOGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOIHPLAOGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::APOIHPLAOGK NGEPMHCOIHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APOIHPLAOGK CCPFNEJPEPE)
	{
		return ((::APOIHPLAOGK(*)(::FlatBuffers::ByteBuffer*, ::APOIHPLAOGK))((::PBYTE)hIl2Cpp + APOIHPLAOGK_NGEPMHCOIHB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HNGGGHILLLI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNGGGHILLLI&, ::System::Int32&))((::PBYTE)hIl2Cpp + APOIHPLAOGK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::APOIHPLAOGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APOIHPLAOGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOIHPLAOGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APOIHPLAOGK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNGGGHILLLI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNGGGHILLLI&))((::PBYTE)hIl2Cpp + APOIHPLAOGK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::APOIHPLAOGK NGEPMHCOIHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APOIHPLAOGK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOIHPLAOGK_NGEPMHCOIHB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APOIHPLAOGK_IGEMJOIFLJN_OFFSET))(this);
	}
};
