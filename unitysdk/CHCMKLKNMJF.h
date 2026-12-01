#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILJFJBIKFLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHCMKLKNMJF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CHCMKLKNMJF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CHCMKLKNMJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6B60)
#define CHCMKLKNMJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHCMKLKNMJF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6B50)
#define CHCMKLKNMJF_LOLHDBAAGIP_1_OFFSET UNITYSDK_OFFSET(0x1534BD00)
#define CHCMKLKNMJF_LOLHDBAAGIP_OFFSET UNITYSDK_OFFSET(0x1534BC60)
#define CHCMKLKNMJF___INIT_OFFSET UNITYSDK_OFFSET(0x7D6B30)

inline static constexpr unsigned int CHCMKLKNMJF_TypeDefinitionIndex = 16939;

struct alignas(8) CHCMKLKNMJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCMKLKNMJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CHCMKLKNMJF LOLHDBAAGIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CHCMKLKNMJF CCPFNEJPEPE)
	{
		return ((::CHCMKLKNMJF(*)(::FlatBuffers::ByteBuffer*, ::CHCMKLKNMJF))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_LOLHDBAAGIP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CHCMKLKNMJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHCMKLKNMJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CHCMKLKNMJF LOLHDBAAGIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHCMKLKNMJF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_LOLHDBAAGIP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILJFJBIKFLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILJFJBIKFLF&))((::PBYTE)hIl2Cpp + CHCMKLKNMJF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
