#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAPKOBLBONA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEBCPGMKBEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEBCPGMKBEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEBCPGMKBEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F0D0)
#define OEBCPGMKBEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEBCPGMKBEN_HLECEDONHLL_1_OFFSET UNITYSDK_OFFSET(0x1AB89640)
#define OEBCPGMKBEN_HLECEDONHLL_OFFSET UNITYSDK_OFFSET(0x1AB89380)
#define OEBCPGMKBEN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F0C0)
#define OEBCPGMKBEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F0B0)
#define OEBCPGMKBEN___INIT_OFFSET UNITYSDK_OFFSET(0x87F090)

inline static constexpr unsigned int OEBCPGMKBEN_TypeDefinitionIndex = 15456;

struct alignas(8) OEBCPGMKBEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEBCPGMKBEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEBCPGMKBEN HLECEDONHLL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEBCPGMKBEN CCPFNEJPEPE)
	{
		return ((::OEBCPGMKBEN(*)(::FlatBuffers::ByteBuffer*, ::OEBCPGMKBEN))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_HLECEDONHLL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 AOPIKBPNJEJ, ::System::Int32 HMPJIGIFKEC, ::KAPKOBLBONA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::KAPKOBLBONA&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_IANIECCBACE_OFFSET))(this, AOPIKBPNJEJ, HMPJIGIFKEC, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OEBCPGMKBEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEBCPGMKBEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAPKOBLBONA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAPKOBLBONA&))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OEBCPGMKBEN HLECEDONHLL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEBCPGMKBEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEBCPGMKBEN_HLECEDONHLL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
