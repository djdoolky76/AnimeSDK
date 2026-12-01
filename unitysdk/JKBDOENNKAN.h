#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIPOINBKDJG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKBDOENNKAN_EJLKFMLILFH_1_OFFSET UNITYSDK_OFFSET(0x14964B60)
#define JKBDOENNKAN_EJLKFMLILFH_OFFSET UNITYSDK_OFFSET(0x14964AF0)
#define JKBDOENNKAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JKBDOENNKAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JKBDOENNKAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B72C0)
#define JKBDOENNKAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKBDOENNKAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B72A0)
#define JKBDOENNKAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B72B0)
#define JKBDOENNKAN___INIT_OFFSET UNITYSDK_OFFSET(0x7B7280)

inline static constexpr unsigned int JKBDOENNKAN_TypeDefinitionIndex = 14873;

struct alignas(8) JKBDOENNKAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBDOENNKAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKBDOENNKAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBDOENNKAN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JKBDOENNKAN EJLKFMLILFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKBDOENNKAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKBDOENNKAN_EJLKFMLILFH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIPOINBKDJG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIPOINBKDJG&))((::PBYTE)hIl2Cpp + JKBDOENNKAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 ILIOKHFCNBM, ::System::Int32 CGEIAIEPEHK, ::JIPOINBKDJG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::JIPOINBKDJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JKBDOENNKAN_IANIECCBACE_OFFSET))(this, ILIOKHFCNBM, CGEIAIEPEHK, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JKBDOENNKAN EJLKFMLILFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JKBDOENNKAN CCPFNEJPEPE)
	{
		return ((::JKBDOENNKAN(*)(::FlatBuffers::ByteBuffer*, ::JKBDOENNKAN))((::PBYTE)hIl2Cpp + JKBDOENNKAN_EJLKFMLILFH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBDOENNKAN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JKBDOENNKAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKBDOENNKAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKBDOENNKAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
