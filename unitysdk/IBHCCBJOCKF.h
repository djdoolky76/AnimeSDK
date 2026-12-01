#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECJNAKICABL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBHCCBJOCKF_ALNGPJBAFKC_1_OFFSET UNITYSDK_OFFSET(0x141D4C90)
#define IBHCCBJOCKF_ALNGPJBAFKC_OFFSET UNITYSDK_OFFSET(0x141D49F0)
#define IBHCCBJOCKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBHCCBJOCKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBHCCBJOCKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79FA30)
#define IBHCCBJOCKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBHCCBJOCKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79FA20)
#define IBHCCBJOCKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79FA70)
#define IBHCCBJOCKF___INIT_OFFSET UNITYSDK_OFFSET(0x79FA00)

inline static constexpr unsigned int IBHCCBJOCKF_TypeDefinitionIndex = 14501;

struct alignas(8) IBHCCBJOCKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHCCBJOCKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBHCCBJOCKF ALNGPJBAFKC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBHCCBJOCKF CCPFNEJPEPE)
	{
		return ((::IBHCCBJOCKF(*)(::FlatBuffers::ByteBuffer*, ::IBHCCBJOCKF))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_ALNGPJBAFKC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ECJNAKICABL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECJNAKICABL&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IBHCCBJOCKF ALNGPJBAFKC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBHCCBJOCKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_ALNGPJBAFKC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IBHCCBJOCKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBHCCBJOCKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECJNAKICABL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECJNAKICABL&))((::PBYTE)hIl2Cpp + IBHCCBJOCKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
