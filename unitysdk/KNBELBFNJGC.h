#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJNPPLEHKDM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNBELBFNJGC_BJIPMEBAPCK_1_OFFSET UNITYSDK_OFFSET(0x17453880)
#define KNBELBFNJGC_BJIPMEBAPCK_OFFSET UNITYSDK_OFFSET(0x17453620)
#define KNBELBFNJGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNBELBFNJGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNBELBFNJGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822A10)
#define KNBELBFNJGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNBELBFNJGC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822A60)
#define KNBELBFNJGC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822A50)
#define KNBELBFNJGC___INIT_OFFSET UNITYSDK_OFFSET(0x8229F0)

inline static constexpr unsigned int KNBELBFNJGC_TypeDefinitionIndex = 14279;

struct alignas(8) KNBELBFNJGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBELBFNJGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNBELBFNJGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNBELBFNJGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNBELBFNJGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNBELBFNJGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBELBFNJGC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KNBELBFNJGC BJIPMEBAPCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNBELBFNJGC CCPFNEJPEPE)
	{
		return ((::KNBELBFNJGC(*)(::FlatBuffers::ByteBuffer*, ::KNBELBFNJGC))((::PBYTE)hIl2Cpp + KNBELBFNJGC_BJIPMEBAPCK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBELBFNJGC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJNPPLEHKDM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJNPPLEHKDM&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNBELBFNJGC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KNBELBFNJGC BJIPMEBAPCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNBELBFNJGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNBELBFNJGC_BJIPMEBAPCK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJNPPLEHKDM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJNPPLEHKDM&))((::PBYTE)hIl2Cpp + KNBELBFNJGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
