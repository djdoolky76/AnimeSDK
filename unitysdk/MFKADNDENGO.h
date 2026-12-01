#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IEMOCDCJMNO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFKADNDENGO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFKADNDENGO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFKADNDENGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84A090)
#define MFKADNDENGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFKADNDENGO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84A0E0)
#define MFKADNDENGO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84A0D0)
#define MFKADNDENGO_PHIANIOBOHN_1_OFFSET UNITYSDK_OFFSET(0x1826F4E0)
#define MFKADNDENGO_PHIANIOBOHN_OFFSET UNITYSDK_OFFSET(0x1826F470)
#define MFKADNDENGO___INIT_OFFSET UNITYSDK_OFFSET(0x84A070)

inline static constexpr unsigned int MFKADNDENGO_TypeDefinitionIndex = 10846;

struct alignas(8) MFKADNDENGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKADNDENGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFKADNDENGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MFKADNDENGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFKADNDENGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFKADNDENGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MFKADNDENGO PHIANIOBOHN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFKADNDENGO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFKADNDENGO_PHIANIOBOHN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKADNDENGO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKADNDENGO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MFKADNDENGO PHIANIOBOHN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFKADNDENGO CCPFNEJPEPE)
	{
		return ((::MFKADNDENGO(*)(::FlatBuffers::ByteBuffer*, ::MFKADNDENGO))((::PBYTE)hIl2Cpp + MFKADNDENGO_PHIANIOBOHN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IEMOCDCJMNO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IEMOCDCJMNO&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFKADNDENGO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IEMOCDCJMNO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IEMOCDCJMNO&))((::PBYTE)hIl2Cpp + MFKADNDENGO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
