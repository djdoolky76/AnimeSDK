#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKIANAOKMJC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILNCDHOFKDA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILNCDHOFKDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILNCDHOFKDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D600)
#define ILNCDHOFKDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILNCDHOFKDA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D5F0)
#define ILNCDHOFKDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D640)
#define ILNCDHOFKDA_NGHBPFPBHPF_1_OFFSET UNITYSDK_OFFSET(0x1781CDF0)
#define ILNCDHOFKDA_NGHBPFPBHPF_OFFSET UNITYSDK_OFFSET(0x1781CD80)
#define ILNCDHOFKDA___INIT_OFFSET UNITYSDK_OFFSET(0x82D5D0)

inline static constexpr unsigned int ILNCDHOFKDA_TypeDefinitionIndex = 16523;

struct alignas(8) ILNCDHOFKDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILNCDHOFKDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKIANAOKMJC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKIANAOKMJC&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ILNCDHOFKDA NGHBPFPBHPF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILNCDHOFKDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_NGHBPFPBHPF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILNCDHOFKDA NGHBPFPBHPF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILNCDHOFKDA CCPFNEJPEPE)
	{
		return ((::ILNCDHOFKDA(*)(::FlatBuffers::ByteBuffer*, ::ILNCDHOFKDA))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_NGHBPFPBHPF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ILNCDHOFKDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILNCDHOFKDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKIANAOKMJC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKIANAOKMJC&))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNCDHOFKDA_IGEMJOIFLJN_OFFSET))(this);
	}
};
