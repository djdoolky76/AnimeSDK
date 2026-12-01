#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BOJJFIKKJPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCHJDLKHNNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCHJDLKHNNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCHJDLKHNNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F140)
#define DCHJDLKHNNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCHJDLKHNNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F180)
#define DCHJDLKHNNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F130)
#define DCHJDLKHNNK_LEPBFGDKEND_1_OFFSET UNITYSDK_OFFSET(0x1860E020)
#define DCHJDLKHNNK_LEPBFGDKEND_OFFSET UNITYSDK_OFFSET(0x1860DFB0)
#define DCHJDLKHNNK___INIT_OFFSET UNITYSDK_OFFSET(0x84F110)

inline static constexpr unsigned int DCHJDLKHNNK_TypeDefinitionIndex = 14324;

struct alignas(8) DCHJDLKHNNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCHJDLKHNNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DCHJDLKHNNK LEPBFGDKEND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCHJDLKHNNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_LEPBFGDKEND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BOJJFIKKJPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOJJFIKKJPO&))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DCHJDLKHNNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCHJDLKHNNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DCHJDLKHNNK LEPBFGDKEND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCHJDLKHNNK CCPFNEJPEPE)
	{
		return ((::DCHJDLKHNNK(*)(::FlatBuffers::ByteBuffer*, ::DCHJDLKHNNK))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_LEPBFGDKEND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BOJJFIKKJPO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOJJFIKKJPO&, ::System::Int32&))((::PBYTE)hIl2Cpp + DCHJDLKHNNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
