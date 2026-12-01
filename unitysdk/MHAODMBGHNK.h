#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MGHBADLNKNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHAODMBGHNK_BCHNPNCBCEL_1_OFFSET UNITYSDK_OFFSET(0x1807B450)
#define MHAODMBGHNK_BCHNPNCBCEL_OFFSET UNITYSDK_OFFSET(0x1807B3E0)
#define MHAODMBGHNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MHAODMBGHNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MHAODMBGHNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8434B0)
#define MHAODMBGHNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHAODMBGHNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8434F0)
#define MHAODMBGHNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8434A0)
#define MHAODMBGHNK___INIT_OFFSET UNITYSDK_OFFSET(0x843480)

inline static constexpr unsigned int MHAODMBGHNK_TypeDefinitionIndex = 9738;

struct alignas(8) MHAODMBGHNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAODMBGHNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHAODMBGHNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAODMBGHNK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MHAODMBGHNK BCHNPNCBCEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHAODMBGHNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHAODMBGHNK_BCHNPNCBCEL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MHAODMBGHNK BCHNPNCBCEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MHAODMBGHNK CCPFNEJPEPE)
	{
		return ((::MHAODMBGHNK(*)(::FlatBuffers::ByteBuffer*, ::MHAODMBGHNK))((::PBYTE)hIl2Cpp + MHAODMBGHNK_BCHNPNCBCEL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAODMBGHNK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MGHBADLNKNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGHBADLNKNM&))((::PBYTE)hIl2Cpp + MHAODMBGHNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MHAODMBGHNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHAODMBGHNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHAODMBGHNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MGHBADLNKNM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGHBADLNKNM&, ::System::Int32&))((::PBYTE)hIl2Cpp + MHAODMBGHNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
