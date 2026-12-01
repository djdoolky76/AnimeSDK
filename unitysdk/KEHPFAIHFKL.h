#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKHMIGJOBNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEHPFAIHFKL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KEHPFAIHFKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEHPFAIHFKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEHPFAIHFKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7590)
#define KEHPFAIHFKL___INIT_OFFSET UNITYSDK_OFFSET(0x7B7570)

inline static constexpr unsigned int KEHPFAIHFKL_TypeDefinitionIndex = 9772;

struct alignas(8) KEHPFAIHFKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHPFAIHFKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEHPFAIHFKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHPFAIHFKL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHPFAIHFKL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKHMIGJOBNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKHMIGJOBNC&))((::PBYTE)hIl2Cpp + KEHPFAIHFKL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
