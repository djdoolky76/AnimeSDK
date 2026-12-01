#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLDBAADGHLA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CNPHCBJDKNA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CNPHCBJDKNA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CNPHCBJDKNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831660)
#define CNPHCBJDKNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNPHCBJDKNA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831650)
#define CNPHCBJDKNA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8316A0)
#define CNPHCBJDKNA_JFMFDCLOLBB_1_OFFSET UNITYSDK_OFFSET(0x1797D110)
#define CNPHCBJDKNA_JFMFDCLOLBB_OFFSET UNITYSDK_OFFSET(0x1797D0A0)
#define CNPHCBJDKNA___INIT_OFFSET UNITYSDK_OFFSET(0x831630)

inline static constexpr unsigned int CNPHCBJDKNA_TypeDefinitionIndex = 16784;

struct alignas(8) CNPHCBJDKNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPHCBJDKNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLDBAADGHLA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLDBAADGHLA&))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FLDBAADGHLA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLDBAADGHLA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CNPHCBJDKNA JFMFDCLOLBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNPHCBJDKNA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_JFMFDCLOLBB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CNPHCBJDKNA JFMFDCLOLBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CNPHCBJDKNA CCPFNEJPEPE)
	{
		return ((::CNPHCBJDKNA(*)(::FlatBuffers::ByteBuffer*, ::CNPHCBJDKNA))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_JFMFDCLOLBB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CNPHCBJDKNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNPHCBJDKNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPHCBJDKNA_IGEMJOIFLJN_OFFSET))(this);
	}
};
