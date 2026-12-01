#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNBNDIBNGIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILCBPOEOFIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILCBPOEOFIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILCBPOEOFIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817F20)
#define ILCBPOEOFIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILCBPOEOFIE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817F70)
#define ILCBPOEOFIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817F60)
#define ILCBPOEOFIE_MHNJAIAPEBN_1_OFFSET UNITYSDK_OFFSET(0x16E114D0)
#define ILCBPOEOFIE_MHNJAIAPEBN_OFFSET UNITYSDK_OFFSET(0x16E11460)
#define ILCBPOEOFIE___INIT_OFFSET UNITYSDK_OFFSET(0x817F00)

inline static constexpr unsigned int ILCBPOEOFIE_TypeDefinitionIndex = 10081;

struct alignas(8) ILCBPOEOFIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILCBPOEOFIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNBNDIBNGIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNBNDIBNGIP&))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ILCBPOEOFIE MHNJAIAPEBN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILCBPOEOFIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_MHNJAIAPEBN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ILCBPOEOFIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILCBPOEOFIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LNBNDIBNGIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNBNDIBNGIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ILCBPOEOFIE MHNJAIAPEBN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILCBPOEOFIE CCPFNEJPEPE)
	{
		return ((::ILCBPOEOFIE(*)(::FlatBuffers::ByteBuffer*, ::ILCBPOEOFIE))((::PBYTE)hIl2Cpp + ILCBPOEOFIE_MHNJAIAPEBN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
