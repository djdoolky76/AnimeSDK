#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CILPGFBNNHF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAOONCNJFKH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HAOONCNJFKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAOONCNJFKH_EMDILCHKGJO_1_OFFSET UNITYSDK_OFFSET(0x141C5EE0)
#define HAOONCNJFKH_EMDILCHKGJO_OFFSET UNITYSDK_OFFSET(0x141C5D20)
#define HAOONCNJFKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79BAA0)
#define HAOONCNJFKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAOONCNJFKH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79BAE0)
#define HAOONCNJFKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79BA90)
#define HAOONCNJFKH___INIT_OFFSET UNITYSDK_OFFSET(0x79BA70)

inline static constexpr unsigned int HAOONCNJFKH_TypeDefinitionIndex = 9867;

struct alignas(8) HAOONCNJFKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOONCNJFKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOONCNJFKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CILPGFBNNHF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CILPGFBNNHF&))((::PBYTE)hIl2Cpp + HAOONCNJFKH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOONCNJFKH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOONCNJFKH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HAOONCNJFKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAOONCNJFKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOONCNJFKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HAOONCNJFKH EMDILCHKGJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAOONCNJFKH CCPFNEJPEPE)
	{
		return ((::HAOONCNJFKH(*)(::FlatBuffers::ByteBuffer*, ::HAOONCNJFKH))((::PBYTE)hIl2Cpp + HAOONCNJFKH_EMDILCHKGJO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CILPGFBNNHF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CILPGFBNNHF&, ::System::Int32&))((::PBYTE)hIl2Cpp + HAOONCNJFKH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HAOONCNJFKH EMDILCHKGJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAOONCNJFKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOONCNJFKH_EMDILCHKGJO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
