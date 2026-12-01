#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKOAHACCJBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFOHMCPOGMM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFOHMCPOGMM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFOHMCPOGMM_ENGPPMCKFIB_1_OFFSET UNITYSDK_OFFSET(0x15295550)
#define DFOHMCPOGMM_ENGPPMCKFIB_OFFSET UNITYSDK_OFFSET(0x152954E0)
#define DFOHMCPOGMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2710)
#define DFOHMCPOGMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFOHMCPOGMM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2700)
#define DFOHMCPOGMM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2750)
#define DFOHMCPOGMM___INIT_OFFSET UNITYSDK_OFFSET(0x7D26E0)

inline static constexpr unsigned int DFOHMCPOGMM_TypeDefinitionIndex = 15070;

struct alignas(8) DFOHMCPOGMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFOHMCPOGMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKOAHACCJBM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKOAHACCJBM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DFOHMCPOGMM ENGPPMCKFIB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFOHMCPOGMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_ENGPPMCKFIB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DFOHMCPOGMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFOHMCPOGMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DFOHMCPOGMM ENGPPMCKFIB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFOHMCPOGMM CCPFNEJPEPE)
	{
		return ((::DFOHMCPOGMM(*)(::FlatBuffers::ByteBuffer*, ::DFOHMCPOGMM))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_ENGPPMCKFIB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKOAHACCJBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKOAHACCJBM&))((::PBYTE)hIl2Cpp + DFOHMCPOGMM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
