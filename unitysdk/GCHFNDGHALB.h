#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIKKLJNNFHO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCHFNDGHALB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GCHFNDGHALB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCHFNDGHALB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F9B0)
#define GCHFNDGHALB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCHFNDGHALB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F990)
#define GCHFNDGHALB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F9A0)
#define GCHFNDGHALB_JGALPDAPMKC_1_OFFSET UNITYSDK_OFFSET(0x17FAA540)
#define GCHFNDGHALB_JGALPDAPMKC_OFFSET UNITYSDK_OFFSET(0x17FAA4D0)
#define GCHFNDGHALB___INIT_OFFSET UNITYSDK_OFFSET(0x83F970)

inline static constexpr unsigned int GCHFNDGHALB_TypeDefinitionIndex = 14599;

struct alignas(8) GCHFNDGHALB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHFNDGHALB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHFNDGHALB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FIKKLJNNFHO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIKKLJNNFHO&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCHFNDGHALB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHFNDGHALB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHFNDGHALB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GCHFNDGHALB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCHFNDGHALB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHFNDGHALB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GCHFNDGHALB JGALPDAPMKC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCHFNDGHALB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHFNDGHALB_JGALPDAPMKC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIKKLJNNFHO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIKKLJNNFHO&))((::PBYTE)hIl2Cpp + GCHFNDGHALB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GCHFNDGHALB JGALPDAPMKC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCHFNDGHALB CCPFNEJPEPE)
	{
		return ((::GCHFNDGHALB(*)(::FlatBuffers::ByteBuffer*, ::GCHFNDGHALB))((::PBYTE)hIl2Cpp + GCHFNDGHALB_JGALPDAPMKC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
