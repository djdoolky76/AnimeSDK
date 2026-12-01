#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKJEPGDKDFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLPJBBICPCH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JLPJBBICPCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JLPJBBICPCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838B00)
#define JLPJBBICPCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLPJBBICPCH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838B40)
#define JLPJBBICPCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838AF0)
#define JLPJBBICPCH_NANGCJEANHD_1_OFFSET UNITYSDK_OFFSET(0x17C38280)
#define JLPJBBICPCH_NANGCJEANHD_OFFSET UNITYSDK_OFFSET(0x17C38210)
#define JLPJBBICPCH___INIT_OFFSET UNITYSDK_OFFSET(0x838AD0)

inline static constexpr unsigned int JLPJBBICPCH_TypeDefinitionIndex = 14655;

struct alignas(8) JLPJBBICPCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPJBBICPCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPJBBICPCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPJBBICPCH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPJBBICPCH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JLPJBBICPCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLPJBBICPCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPJBBICPCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 BEEJDNGJFIP, ::System::Int32 PJLJEHDAJPI, ::GKJEPGDKDFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::GKJEPGDKDFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JLPJBBICPCH_IANIECCBACE_OFFSET))(this, BEEJDNGJFIP, PJLJEHDAJPI, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JLPJBBICPCH NANGCJEANHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLPJBBICPCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPJBBICPCH_NANGCJEANHD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKJEPGDKDFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKJEPGDKDFC&))((::PBYTE)hIl2Cpp + JLPJBBICPCH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JLPJBBICPCH NANGCJEANHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JLPJBBICPCH CCPFNEJPEPE)
	{
		return ((::JLPJBBICPCH(*)(::FlatBuffers::ByteBuffer*, ::JLPJBBICPCH))((::PBYTE)hIl2Cpp + JLPJBBICPCH_NANGCJEANHD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
