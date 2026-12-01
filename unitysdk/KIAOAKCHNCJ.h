#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LKEPAKDNPLH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIAOAKCHNCJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIAOAKCHNCJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIAOAKCHNCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7930)
#define KIAOAKCHNCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIAOAKCHNCJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7920)
#define KIAOAKCHNCJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7970)
#define KIAOAKCHNCJ_KCBPOHCBABB_1_OFFSET UNITYSDK_OFFSET(0x1496F190)
#define KIAOAKCHNCJ_KCBPOHCBABB_OFFSET UNITYSDK_OFFSET(0x1496F130)
#define KIAOAKCHNCJ___INIT_OFFSET UNITYSDK_OFFSET(0x7B7900)

inline static constexpr unsigned int KIAOAKCHNCJ_TypeDefinitionIndex = 10734;

struct alignas(8) KIAOAKCHNCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LKEPAKDNPLH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKEPAKDNPLH&, ::System::Int32&))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LKEPAKDNPLH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKEPAKDNPLH&))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KIAOAKCHNCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIAOAKCHNCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIAOAKCHNCJ KCBPOHCBABB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIAOAKCHNCJ CCPFNEJPEPE)
	{
		return ((::KIAOAKCHNCJ(*)(::FlatBuffers::ByteBuffer*, ::KIAOAKCHNCJ))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_KCBPOHCBABB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIAOAKCHNCJ KCBPOHCBABB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIAOAKCHNCJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAOAKCHNCJ_KCBPOHCBABB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
