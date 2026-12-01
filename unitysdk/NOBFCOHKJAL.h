#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOLCGNFGFDC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOBFCOHKJAL_EBDFOIABDJP_1_OFFSET UNITYSDK_OFFSET(0x1F14F310)
#define NOBFCOHKJAL_EBDFOIABDJP_OFFSET UNITYSDK_OFFSET(0x1F14F210)
#define NOBFCOHKJAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOBFCOHKJAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOBFCOHKJAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E450)
#define NOBFCOHKJAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOBFCOHKJAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E4A0)
#define NOBFCOHKJAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E490)
#define NOBFCOHKJAL___INIT_OFFSET UNITYSDK_OFFSET(0x94E430)

inline static constexpr unsigned int NOBFCOHKJAL_TypeDefinitionIndex = 17591;

struct alignas(8) NOBFCOHKJAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOBFCOHKJAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NOBFCOHKJAL EBDFOIABDJP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOBFCOHKJAL CCPFNEJPEPE)
	{
		return ((::NOBFCOHKJAL(*)(::FlatBuffers::ByteBuffer*, ::NOBFCOHKJAL))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_EBDFOIABDJP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NOBFCOHKJAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOBFCOHKJAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NOBFCOHKJAL EBDFOIABDJP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOBFCOHKJAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_EBDFOIABDJP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOLCGNFGFDC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOLCGNFGFDC&))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LOLCGNFGFDC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOLCGNFGFDC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NOBFCOHKJAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
