#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EKDJAOFECID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMFDEEGALKI_EGGEILJNNPM_1_OFFSET UNITYSDK_OFFSET(0x16C39850)
#define IMFDEEGALKI_EGGEILJNNPM_OFFSET UNITYSDK_OFFSET(0x16C397F0)
#define IMFDEEGALKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMFDEEGALKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMFDEEGALKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811F80)
#define IMFDEEGALKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMFDEEGALKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811F70)
#define IMFDEEGALKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811FC0)
#define IMFDEEGALKI___INIT_OFFSET UNITYSDK_OFFSET(0x811F50)

inline static constexpr unsigned int IMFDEEGALKI_TypeDefinitionIndex = 17571;

struct alignas(8) IMFDEEGALKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDEEGALKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMFDEEGALKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EKDJAOFECID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKDJAOFECID&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMFDEEGALKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IMFDEEGALKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMFDEEGALKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMFDEEGALKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDEEGALKI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IMFDEEGALKI EGGEILJNNPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMFDEEGALKI CCPFNEJPEPE)
	{
		return ((::IMFDEEGALKI(*)(::FlatBuffers::ByteBuffer*, ::IMFDEEGALKI))((::PBYTE)hIl2Cpp + IMFDEEGALKI_EGGEILJNNPM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IMFDEEGALKI EGGEILJNNPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMFDEEGALKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMFDEEGALKI_EGGEILJNNPM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EKDJAOFECID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKDJAOFECID&))((::PBYTE)hIl2Cpp + IMFDEEGALKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDEEGALKI_IGEMJOIFLJN_OFFSET))(this);
	}
};
