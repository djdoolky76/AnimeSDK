#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DNOCHNGFDKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EHKPBFPJLHA_BGKPOIGLLAF_1_OFFSET UNITYSDK_OFFSET(0x1A6C2960)
#define EHKPBFPJLHA_BGKPOIGLLAF_OFFSET UNITYSDK_OFFSET(0x1A6C28C0)
#define EHKPBFPJLHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EHKPBFPJLHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EHKPBFPJLHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C1A0)
#define EHKPBFPJLHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHKPBFPJLHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C180)
#define EHKPBFPJLHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C190)
#define EHKPBFPJLHA___INIT_OFFSET UNITYSDK_OFFSET(0x87C160)

inline static constexpr unsigned int EHKPBFPJLHA_TypeDefinitionIndex = 15298;

struct alignas(8) EHKPBFPJLHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHKPBFPJLHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DNOCHNGFDKI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DNOCHNGFDKI&, ::System::Int32&))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EHKPBFPJLHA BGKPOIGLLAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EHKPBFPJLHA CCPFNEJPEPE)
	{
		return ((::EHKPBFPJLHA(*)(::FlatBuffers::ByteBuffer*, ::EHKPBFPJLHA))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_BGKPOIGLLAF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EHKPBFPJLHA BGKPOIGLLAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHKPBFPJLHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_BGKPOIGLLAF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DNOCHNGFDKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DNOCHNGFDKI&))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EHKPBFPJLHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHKPBFPJLHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHKPBFPJLHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
