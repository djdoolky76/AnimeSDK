#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBBLDPGIHHC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHLHLEFHLGO_EBJAICIAOAG_1_OFFSET UNITYSDK_OFFSET(0x1D531D30)
#define MHLHLEFHLGO_EBJAICIAOAG_OFFSET UNITYSDK_OFFSET(0x1D531CC0)
#define MHLHLEFHLGO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MHLHLEFHLGO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MHLHLEFHLGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BCA0)
#define MHLHLEFHLGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHLHLEFHLGO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BC90)
#define MHLHLEFHLGO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BC80)
#define MHLHLEFHLGO___INIT_OFFSET UNITYSDK_OFFSET(0x89BC60)

inline static constexpr unsigned int MHLHLEFHLGO_TypeDefinitionIndex = 13018;

struct alignas(8) MHLHLEFHLGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLHLEFHLGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MHLHLEFHLGO EBJAICIAOAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHLHLEFHLGO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_EBJAICIAOAG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IBBLDPGIHHC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBBLDPGIHHC&, ::System::Int32&))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MHLHLEFHLGO EBJAICIAOAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MHLHLEFHLGO CCPFNEJPEPE)
	{
		return ((::MHLHLEFHLGO(*)(::FlatBuffers::ByteBuffer*, ::MHLHLEFHLGO))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_EBJAICIAOAG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MHLHLEFHLGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHLHLEFHLGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IBBLDPGIHHC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBBLDPGIHHC&))((::PBYTE)hIl2Cpp + MHLHLEFHLGO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
