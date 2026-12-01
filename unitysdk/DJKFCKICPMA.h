#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNGAFHIDGEL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJKFCKICPMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJKFCKICPMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJKFCKICPMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831910)
#define DJKFCKICPMA_FKHJENOBMGC_1_OFFSET UNITYSDK_OFFSET(0x17982250)
#define DJKFCKICPMA_FKHJENOBMGC_OFFSET UNITYSDK_OFFSET(0x179821E0)
#define DJKFCKICPMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJKFCKICPMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831950)
#define DJKFCKICPMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831900)
#define DJKFCKICPMA___INIT_OFFSET UNITYSDK_OFFSET(0x8318E0)

inline static constexpr unsigned int DJKFCKICPMA_TypeDefinitionIndex = 14617;

struct alignas(8) DJKFCKICPMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKFCKICPMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJKFCKICPMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJKFCKICPMA FKHJENOBMGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJKFCKICPMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJKFCKICPMA_FKHJENOBMGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNGAFHIDGEL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNGAFHIDGEL&))((::PBYTE)hIl2Cpp + DJKFCKICPMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKFCKICPMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DJKFCKICPMA FKHJENOBMGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJKFCKICPMA CCPFNEJPEPE)
	{
		return ((::DJKFCKICPMA(*)(::FlatBuffers::ByteBuffer*, ::DJKFCKICPMA))((::PBYTE)hIl2Cpp + DJKFCKICPMA_FKHJENOBMGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DJKFCKICPMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJKFCKICPMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJKFCKICPMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKFCKICPMA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HNGAFHIDGEL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNGAFHIDGEL&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJKFCKICPMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
