#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJFKCIMHOCF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNPMDPHJHAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNPMDPHJHAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNPMDPHJHAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858330)
#define NNPMDPHJHAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNPMDPHJHAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858310)
#define NNPMDPHJHAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858320)
#define NNPMDPHJHAD_LGAIDDACFLC_1_OFFSET UNITYSDK_OFFSET(0x18C59190)
#define NNPMDPHJHAD_LGAIDDACFLC_OFFSET UNITYSDK_OFFSET(0x18C590F0)
#define NNPMDPHJHAD___INIT_OFFSET UNITYSDK_OFFSET(0x8582F0)

inline static constexpr unsigned int NNPMDPHJHAD_TypeDefinitionIndex = 11734;

struct alignas(8) NNPMDPHJHAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNPMDPHJHAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NNPMDPHJHAD LGAIDDACFLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNPMDPHJHAD CCPFNEJPEPE)
	{
		return ((::NNPMDPHJHAD(*)(::FlatBuffers::ByteBuffer*, ::NNPMDPHJHAD))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_LGAIDDACFLC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NNPMDPHJHAD LGAIDDACFLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNPMDPHJHAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_LGAIDDACFLC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJFKCIMHOCF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFKCIMHOCF&))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJFKCIMHOCF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFKCIMHOCF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NNPMDPHJHAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNPMDPHJHAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNPMDPHJHAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
