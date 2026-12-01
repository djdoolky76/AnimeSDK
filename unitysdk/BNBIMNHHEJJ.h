#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLMBGNCKMGC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNBIMNHHEJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNBIMNHHEJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNBIMNHHEJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNBIMNHHEJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E7D0)
#define BNBIMNHHEJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E7E0)
#define BNBIMNHHEJJ___INIT_OFFSET UNITYSDK_OFFSET(0x84E7B0)

inline static constexpr unsigned int BNBIMNHHEJJ_TypeDefinitionIndex = 17632;

struct alignas(8) BNBIMNHHEJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLMBGNCKMGC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLMBGNCKMGC&, ::System::Int32&))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLMBGNCKMGC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLMBGNCKMGC&))((::PBYTE)hIl2Cpp + BNBIMNHHEJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
