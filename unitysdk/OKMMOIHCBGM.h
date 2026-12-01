#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDKGJGLKIBB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKMMOIHCBGM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKMMOIHCBGM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKMMOIHCBGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858760)
#define OKMMOIHCBGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKMMOIHCBGM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8587B0)
#define OKMMOIHCBGM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8587A0)
#define OKMMOIHCBGM_PIKAFAHGKCO_1_OFFSET UNITYSDK_OFFSET(0x18C5ECD0)
#define OKMMOIHCBGM_PIKAFAHGKCO_OFFSET UNITYSDK_OFFSET(0x18C5EC60)
#define OKMMOIHCBGM___INIT_OFFSET UNITYSDK_OFFSET(0x858740)

inline static constexpr unsigned int OKMMOIHCBGM_TypeDefinitionIndex = 15705;

struct alignas(8) OKMMOIHCBGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMMOIHCBGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OKMMOIHCBGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMMOIHCBGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDKGJGLKIBB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDKGJGLKIBB&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDKGJGLKIBB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDKGJGLKIBB&))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OKMMOIHCBGM PIKAFAHGKCO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMMOIHCBGM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_PIKAFAHGKCO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKMMOIHCBGM PIKAFAHGKCO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKMMOIHCBGM CCPFNEJPEPE)
	{
		return ((::OKMMOIHCBGM(*)(::FlatBuffers::ByteBuffer*, ::OKMMOIHCBGM))((::PBYTE)hIl2Cpp + OKMMOIHCBGM_PIKAFAHGKCO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
