#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DILMHJJBCLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPOAICADHCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GPOAICADHCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPOAICADHCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2C00)
#define GPOAICADHCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPOAICADHCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2C50)
#define GPOAICADHCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2C40)
#define GPOAICADHCG_IPJFKHLIMFH_1_OFFSET UNITYSDK_OFFSET(0x158A46F0)
#define GPOAICADHCG_IPJFKHLIMFH_OFFSET UNITYSDK_OFFSET(0x158A4680)
#define GPOAICADHCG___INIT_OFFSET UNITYSDK_OFFSET(0x7E2BE0)

inline static constexpr unsigned int GPOAICADHCG_TypeDefinitionIndex = 17997;

struct alignas(8) GPOAICADHCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOAICADHCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOAICADHCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GPOAICADHCG IPJFKHLIMFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPOAICADHCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOAICADHCG_IPJFKHLIMFH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOAICADHCG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GPOAICADHCG IPJFKHLIMFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPOAICADHCG CCPFNEJPEPE)
	{
		return ((::GPOAICADHCG(*)(::FlatBuffers::ByteBuffer*, ::GPOAICADHCG))((::PBYTE)hIl2Cpp + GPOAICADHCG_IPJFKHLIMFH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GPOAICADHCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPOAICADHCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOAICADHCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DILMHJJBCLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DILMHJJBCLP&))((::PBYTE)hIl2Cpp + GPOAICADHCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOAICADHCG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DILMHJJBCLP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DILMHJJBCLP&, ::System::Int32&))((::PBYTE)hIl2Cpp + GPOAICADHCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
