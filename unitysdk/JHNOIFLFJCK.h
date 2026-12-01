#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHHLEDDHJHG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHNOIFLFJCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHNOIFLFJCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHNOIFLFJCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892E20)
#define JHNOIFLFJCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHNOIFLFJCK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892E10)
#define JHNOIFLFJCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892E00)
#define JHNOIFLFJCK_JNJIADNOHPC_1_OFFSET UNITYSDK_OFFSET(0x1CBA4D60)
#define JHNOIFLFJCK_JNJIADNOHPC_OFFSET UNITYSDK_OFFSET(0x1CBA4CF0)
#define JHNOIFLFJCK___INIT_OFFSET UNITYSDK_OFFSET(0x892DE0)

inline static constexpr unsigned int JHNOIFLFJCK_TypeDefinitionIndex = 17238;

struct alignas(8) JHNOIFLFJCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHNOIFLFJCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JHNOIFLFJCK JNJIADNOHPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHNOIFLFJCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_JNJIADNOHPC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHHLEDDHJHG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHHLEDDHJHG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JHNOIFLFJCK JNJIADNOHPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHNOIFLFJCK CCPFNEJPEPE)
	{
		return ((::JHNOIFLFJCK(*)(::FlatBuffers::ByteBuffer*, ::JHNOIFLFJCK))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_JNJIADNOHPC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JHNOIFLFJCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHNOIFLFJCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHHLEDDHJHG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHHLEDDHJHG&))((::PBYTE)hIl2Cpp + JHNOIFLFJCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
