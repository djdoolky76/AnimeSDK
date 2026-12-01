#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DANCGENHPMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDFDELNCILJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDFDELNCILJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDFDELNCILJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809A10)
#define HDFDELNCILJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDFDELNCILJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809A00)
#define HDFDELNCILJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8099F0)
#define HDFDELNCILJ_LKKGGOGNIPI_1_OFFSET UNITYSDK_OFFSET(0x1693EE30)
#define HDFDELNCILJ_LKKGGOGNIPI_OFFSET UNITYSDK_OFFSET(0x1693EDC0)
#define HDFDELNCILJ___INIT_OFFSET UNITYSDK_OFFSET(0x8099D0)

inline static constexpr unsigned int HDFDELNCILJ_TypeDefinitionIndex = 17717;

struct alignas(8) HDFDELNCILJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFDELNCILJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDFDELNCILJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HDFDELNCILJ LKKGGOGNIPI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDFDELNCILJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDFDELNCILJ_LKKGGOGNIPI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFDELNCILJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DANCGENHPMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DANCGENHPMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HDFDELNCILJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DANCGENHPMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DANCGENHPMB&))((::PBYTE)hIl2Cpp + HDFDELNCILJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HDFDELNCILJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDFDELNCILJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDFDELNCILJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HDFDELNCILJ LKKGGOGNIPI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDFDELNCILJ CCPFNEJPEPE)
	{
		return ((::HDFDELNCILJ(*)(::FlatBuffers::ByteBuffer*, ::HDFDELNCILJ))((::PBYTE)hIl2Cpp + HDFDELNCILJ_LKKGGOGNIPI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFDELNCILJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
