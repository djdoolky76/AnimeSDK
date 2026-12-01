#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IAPHABAKOII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMNAJECNBCO_AILHANBLEIO_1_OFFSET UNITYSDK_OFFSET(0x1806B1A0)
#define KMNAJECNBCO_AILHANBLEIO_OFFSET UNITYSDK_OFFSET(0x1806B130)
#define KMNAJECNBCO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KMNAJECNBCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KMNAJECNBCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842B50)
#define KMNAJECNBCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMNAJECNBCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842B90)
#define KMNAJECNBCO___INIT_OFFSET UNITYSDK_OFFSET(0x842B30)

inline static constexpr unsigned int KMNAJECNBCO_TypeDefinitionIndex = 16731;

struct alignas(8) KMNAJECNBCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNAJECNBCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNAJECNBCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KMNAJECNBCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMNAJECNBCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNAJECNBCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNAJECNBCO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IAPHABAKOII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IAPHABAKOII&))((::PBYTE)hIl2Cpp + KMNAJECNBCO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KMNAJECNBCO AILHANBLEIO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMNAJECNBCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNAJECNBCO_AILHANBLEIO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KMNAJECNBCO AILHANBLEIO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KMNAJECNBCO CCPFNEJPEPE)
	{
		return ((::KMNAJECNBCO(*)(::FlatBuffers::ByteBuffer*, ::KMNAJECNBCO))((::PBYTE)hIl2Cpp + KMNAJECNBCO_AILHANBLEIO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNAJECNBCO_ELHEGLOJKPK_OFFSET))(this);
	}
};
