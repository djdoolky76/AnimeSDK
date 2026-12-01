#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEMMKGKIMKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMAJCMGIGBA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMAJCMGIGBA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMAJCMGIGBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2560)
#define NMAJCMGIGBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMAJCMGIGBA_GJOAPADBOPP_1_OFFSET UNITYSDK_OFFSET(0x1D908400)
#define NMAJCMGIGBA_GJOAPADBOPP_OFFSET UNITYSDK_OFFSET(0x1D908390)
#define NMAJCMGIGBA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2550)
#define NMAJCMGIGBA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A25A0)
#define NMAJCMGIGBA___INIT_OFFSET UNITYSDK_OFFSET(0x8A2530)

inline static constexpr unsigned int NMAJCMGIGBA_TypeDefinitionIndex = 9167;

struct alignas(8) NMAJCMGIGBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMAJCMGIGBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEMMKGKIMKB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEMMKGKIMKB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NMAJCMGIGBA GJOAPADBOPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMAJCMGIGBA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_GJOAPADBOPP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NMAJCMGIGBA GJOAPADBOPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMAJCMGIGBA CCPFNEJPEPE)
	{
		return ((::NMAJCMGIGBA(*)(::FlatBuffers::ByteBuffer*, ::NMAJCMGIGBA))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_GJOAPADBOPP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEMMKGKIMKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEMMKGKIMKB&))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NMAJCMGIGBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMAJCMGIGBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAJCMGIGBA_IGEMJOIFLJN_OFFSET))(this);
	}
};
