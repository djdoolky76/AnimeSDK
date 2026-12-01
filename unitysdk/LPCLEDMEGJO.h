#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKPDPCEDKBG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPCLEDMEGJO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPCLEDMEGJO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPCLEDMEGJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3FC0)
#define LPCLEDMEGJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPCLEDMEGJO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3FB0)
#define LPCLEDMEGJO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3FA0)
#define LPCLEDMEGJO_OMDOALLGBNL_1_OFFSET UNITYSDK_OFFSET(0x158D82E0)
#define LPCLEDMEGJO_OMDOALLGBNL_OFFSET UNITYSDK_OFFSET(0x158D7FE0)
#define LPCLEDMEGJO___INIT_OFFSET UNITYSDK_OFFSET(0x7E3F80)

inline static constexpr unsigned int LPCLEDMEGJO_TypeDefinitionIndex = 12800;

struct alignas(8) LPCLEDMEGJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCLEDMEGJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LPCLEDMEGJO OMDOALLGBNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPCLEDMEGJO CCPFNEJPEPE)
	{
		return ((::LPCLEDMEGJO(*)(::FlatBuffers::ByteBuffer*, ::LPCLEDMEGJO))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_OMDOALLGBNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKPDPCEDKBG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKPDPCEDKBG&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LPCLEDMEGJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPCLEDMEGJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPCLEDMEGJO OMDOALLGBNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPCLEDMEGJO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_OMDOALLGBNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKPDPCEDKBG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKPDPCEDKBG&))((::PBYTE)hIl2Cpp + LPCLEDMEGJO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
