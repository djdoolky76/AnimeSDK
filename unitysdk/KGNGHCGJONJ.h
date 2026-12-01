#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KOPDOHDJION.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGNGHCGJONJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGNGHCGJONJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGNGHCGJONJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849A10)
#define KGNGHCGJONJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGNGHCGJONJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x849A60)
#define KGNGHCGJONJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849A50)
#define KGNGHCGJONJ_JHLAJGCKNJC_1_OFFSET UNITYSDK_OFFSET(0x182575A0)
#define KGNGHCGJONJ_JHLAJGCKNJC_OFFSET UNITYSDK_OFFSET(0x182574A0)
#define KGNGHCGJONJ___INIT_OFFSET UNITYSDK_OFFSET(0x8499F0)

inline static constexpr unsigned int KGNGHCGJONJ_TypeDefinitionIndex = 15107;

struct alignas(8) KGNGHCGJONJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNGHCGJONJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KOPDOHDJION& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOPDOHDJION&))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KGNGHCGJONJ JHLAJGCKNJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGNGHCGJONJ CCPFNEJPEPE)
	{
		return ((::KGNGHCGJONJ(*)(::FlatBuffers::ByteBuffer*, ::KGNGHCGJONJ))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_JHLAJGCKNJC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KGNGHCGJONJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNGHCGJONJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KGNGHCGJONJ JHLAJGCKNJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNGHCGJONJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_JHLAJGCKNJC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KOPDOHDJION& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOPDOHDJION&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGNGHCGJONJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
