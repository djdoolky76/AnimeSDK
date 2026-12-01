#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIJBBFLEMBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKOBOEHDHJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IKOBOEHDHJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IKOBOEHDHJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6B10)
#define IKOBOEHDHJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKOBOEHDHJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6B50)
#define IKOBOEHDHJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6B00)
#define IKOBOEHDHJI_MKLKLHBDDAG_1_OFFSET UNITYSDK_OFFSET(0x1495CDC0)
#define IKOBOEHDHJI_MKLKLHBDDAG_OFFSET UNITYSDK_OFFSET(0x1495CD20)
#define IKOBOEHDHJI___INIT_OFFSET UNITYSDK_OFFSET(0x7B6AE0)

inline static constexpr unsigned int IKOBOEHDHJI_TypeDefinitionIndex = 14604;

struct alignas(8) IKOBOEHDHJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKOBOEHDHJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MIJBBFLEMBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIJBBFLEMBJ&))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IKOBOEHDHJI MKLKLHBDDAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IKOBOEHDHJI CCPFNEJPEPE)
	{
		return ((::IKOBOEHDHJI(*)(::FlatBuffers::ByteBuffer*, ::IKOBOEHDHJI))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_MKLKLHBDDAG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IKOBOEHDHJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKOBOEHDHJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IKOBOEHDHJI MKLKLHBDDAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKOBOEHDHJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_MKLKLHBDDAG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MIJBBFLEMBJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIJBBFLEMBJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOBOEHDHJI_ELHEGLOJKPK_OFFSET))(this);
	}
};
