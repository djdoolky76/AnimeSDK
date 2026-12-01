#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNDFGIHIHAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCAILJENPKD_DEHIDKALHHC_1_OFFSET UNITYSDK_OFFSET(0x168A4180)
#define DCAILJENPKD_DEHIDKALHHC_OFFSET UNITYSDK_OFFSET(0x168A3EE0)
#define DCAILJENPKD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCAILJENPKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCAILJENPKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806F00)
#define DCAILJENPKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCAILJENPKD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806F40)
#define DCAILJENPKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806EF0)
#define DCAILJENPKD___INIT_OFFSET UNITYSDK_OFFSET(0x806ED0)

inline static constexpr unsigned int DCAILJENPKD_TypeDefinitionIndex = 15222;

struct alignas(8) DCAILJENPKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAILJENPKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAILJENPKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAILJENPKD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DCAILJENPKD DEHIDKALHHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCAILJENPKD CCPFNEJPEPE)
	{
		return ((::DCAILJENPKD(*)(::FlatBuffers::ByteBuffer*, ::DCAILJENPKD))((::PBYTE)hIl2Cpp + DCAILJENPKD_DEHIDKALHHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DCAILJENPKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCAILJENPKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAILJENPKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JNDFGIHIHAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNDFGIHIHAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DCAILJENPKD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNDFGIHIHAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNDFGIHIHAM&))((::PBYTE)hIl2Cpp + DCAILJENPKD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAILJENPKD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DCAILJENPKD DEHIDKALHHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCAILJENPKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAILJENPKD_DEHIDKALHHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
