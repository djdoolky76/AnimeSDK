#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JOLPPLEELDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKNCPNDIANM_AHCNMNBCJNB_1_OFFSET UNITYSDK_OFFSET(0x1528FF10)
#define DKNCPNDIANM_AHCNMNBCJNB_OFFSET UNITYSDK_OFFSET(0x15298080)
#define DKNCPNDIANM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DKNCPNDIANM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKNCPNDIANM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2B00)
#define DKNCPNDIANM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKNCPNDIANM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2B40)
#define DKNCPNDIANM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2B50)
#define DKNCPNDIANM___INIT_OFFSET UNITYSDK_OFFSET(0x7D2AE0)

inline static constexpr unsigned int DKNCPNDIANM_TypeDefinitionIndex = 14018;

struct alignas(8) DKNCPNDIANM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNCPNDIANM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNCPNDIANM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNCPNDIANM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JOLPPLEELDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOLPPLEELDA&))((::PBYTE)hIl2Cpp + DKNCPNDIANM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DKNCPNDIANM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKNCPNDIANM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNCPNDIANM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKNCPNDIANM AHCNMNBCJNB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKNCPNDIANM CCPFNEJPEPE)
	{
		return ((::DKNCPNDIANM(*)(::FlatBuffers::ByteBuffer*, ::DKNCPNDIANM))((::PBYTE)hIl2Cpp + DKNCPNDIANM_AHCNMNBCJNB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JOLPPLEELDA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOLPPLEELDA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DKNCPNDIANM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DKNCPNDIANM AHCNMNBCJNB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKNCPNDIANM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNCPNDIANM_AHCNMNBCJNB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNCPNDIANM_IGEMJOIFLJN_OFFSET))(this);
	}
};
