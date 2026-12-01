#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLGIGOMJFKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOHFHILCOAD_ALKACBEDHFP_1_OFFSET UNITYSDK_OFFSET(0x1D538720)
#define MOHFHILCOAD_ALKACBEDHFP_OFFSET UNITYSDK_OFFSET(0x1D5386B0)
#define MOHFHILCOAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOHFHILCOAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOHFHILCOAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C120)
#define MOHFHILCOAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOHFHILCOAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C160)
#define MOHFHILCOAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C110)
#define MOHFHILCOAD___INIT_OFFSET UNITYSDK_OFFSET(0x89C0F0)

inline static constexpr unsigned int MOHFHILCOAD_TypeDefinitionIndex = 14211;

struct alignas(8) MOHFHILCOAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHFHILCOAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOHFHILCOAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHFHILCOAD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MOHFHILCOAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOHFHILCOAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOHFHILCOAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BLGIGOMJFKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLGIGOMJFKH&))((::PBYTE)hIl2Cpp + MOHFHILCOAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MOHFHILCOAD ALKACBEDHFP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOHFHILCOAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOHFHILCOAD_ALKACBEDHFP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHFHILCOAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MOHFHILCOAD ALKACBEDHFP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOHFHILCOAD CCPFNEJPEPE)
	{
		return ((::MOHFHILCOAD(*)(::FlatBuffers::ByteBuffer*, ::MOHFHILCOAD))((::PBYTE)hIl2Cpp + MOHFHILCOAD_ALKACBEDHFP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BLGIGOMJFKH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLGIGOMJFKH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOHFHILCOAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
