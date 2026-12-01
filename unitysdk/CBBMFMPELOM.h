#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGHKPLEGJAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBBMFMPELOM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBBMFMPELOM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBBMFMPELOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1ED0)
#define CBBMFMPELOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBBMFMPELOM_GPMAHMHMGJE_1_OFFSET UNITYSDK_OFFSET(0x152871F0)
#define CBBMFMPELOM_GPMAHMHMGJE_OFFSET UNITYSDK_OFFSET(0x152870B0)
#define CBBMFMPELOM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1EC0)
#define CBBMFMPELOM___INIT_OFFSET UNITYSDK_OFFSET(0x7D1EA0)

inline static constexpr unsigned int CBBMFMPELOM_TypeDefinitionIndex = 15752;

struct alignas(8) CBBMFMPELOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBMFMPELOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBBMFMPELOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBMFMPELOM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CBBMFMPELOM GPMAHMHMGJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBBMFMPELOM CCPFNEJPEPE)
	{
		return ((::CBBMFMPELOM(*)(::FlatBuffers::ByteBuffer*, ::CBBMFMPELOM))((::PBYTE)hIl2Cpp + CBBMFMPELOM_GPMAHMHMGJE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBMFMPELOM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGHKPLEGJAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGHKPLEGJAM&))((::PBYTE)hIl2Cpp + CBBMFMPELOM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CBBMFMPELOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBBMFMPELOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBBMFMPELOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CBBMFMPELOM GPMAHMHMGJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBBMFMPELOM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBBMFMPELOM_GPMAHMHMGJE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
