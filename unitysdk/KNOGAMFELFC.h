#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIEDECEKGDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNOGAMFELFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNOGAMFELFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNOGAMFELFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8128E0)
#define KNOGAMFELFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNOGAMFELFC_HCHNJMGINHM_1_OFFSET UNITYSDK_OFFSET(0x16C57050)
#define KNOGAMFELFC_HCHNJMGINHM_OFFSET UNITYSDK_OFFSET(0x16C56D90)
#define KNOGAMFELFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x812930)
#define KNOGAMFELFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812920)
#define KNOGAMFELFC___INIT_OFFSET UNITYSDK_OFFSET(0x8128C0)

inline static constexpr unsigned int KNOGAMFELFC_TypeDefinitionIndex = 10877;

struct alignas(8) KNOGAMFELFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNOGAMFELFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNOGAMFELFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNOGAMFELFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNOGAMFELFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNOGAMFELFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNOGAMFELFC HCHNJMGINHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNOGAMFELFC CCPFNEJPEPE)
	{
		return ((::KNOGAMFELFC(*)(::FlatBuffers::ByteBuffer*, ::KNOGAMFELFC))((::PBYTE)hIl2Cpp + KNOGAMFELFC_HCHNJMGINHM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNOGAMFELFC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIEDECEKGDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIEDECEKGDE&))((::PBYTE)hIl2Cpp + KNOGAMFELFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNOGAMFELFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JIEDECEKGDE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIEDECEKGDE&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNOGAMFELFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KNOGAMFELFC HCHNJMGINHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNOGAMFELFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNOGAMFELFC_HCHNJMGINHM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
