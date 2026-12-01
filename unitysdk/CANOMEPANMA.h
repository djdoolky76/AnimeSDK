#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHCCFHJGMHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CANOMEPANMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CANOMEPANMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CANOMEPANMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834B00)
#define CANOMEPANMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CANOMEPANMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834B40)
#define CANOMEPANMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834AF0)
#define CANOMEPANMA_MOONCIGPPAB_1_OFFSET UNITYSDK_OFFSET(0x17ADAA10)
#define CANOMEPANMA_MOONCIGPPAB_OFFSET UNITYSDK_OFFSET(0x17ADA910)
#define CANOMEPANMA___INIT_OFFSET UNITYSDK_OFFSET(0x834AD0)

inline static constexpr unsigned int CANOMEPANMA_TypeDefinitionIndex = 15970;

struct alignas(8) CANOMEPANMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANOMEPANMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CANOMEPANMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHCCFHJGMHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHCCFHJGMHN&))((::PBYTE)hIl2Cpp + CANOMEPANMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CANOMEPANMA MOONCIGPPAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CANOMEPANMA CCPFNEJPEPE)
	{
		return ((::CANOMEPANMA(*)(::FlatBuffers::ByteBuffer*, ::CANOMEPANMA))((::PBYTE)hIl2Cpp + CANOMEPANMA_MOONCIGPPAB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANOMEPANMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CANOMEPANMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CANOMEPANMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CANOMEPANMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CANOMEPANMA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CANOMEPANMA MOONCIGPPAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CANOMEPANMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CANOMEPANMA_MOONCIGPPAB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHCCFHJGMHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHCCFHJGMHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + CANOMEPANMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
