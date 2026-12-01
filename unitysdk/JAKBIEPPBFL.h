#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFFFNDCKIOM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAKBIEPPBFL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JAKBIEPPBFL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JAKBIEPPBFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x812170)
#define JAKBIEPPBFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAKBIEPPBFL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x812150)
#define JAKBIEPPBFL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812160)
#define JAKBIEPPBFL_OAOPNAFHIOE_1_OFFSET UNITYSDK_OFFSET(0x16C3EB90)
#define JAKBIEPPBFL_OAOPNAFHIOE_OFFSET UNITYSDK_OFFSET(0x16C3EAF0)
#define JAKBIEPPBFL___INIT_OFFSET UNITYSDK_OFFSET(0x812130)

inline static constexpr unsigned int JAKBIEPPBFL_TypeDefinitionIndex = 10875;

struct alignas(8) JAKBIEPPBFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKBIEPPBFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFFFNDCKIOM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFFFNDCKIOM&))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JAKBIEPPBFL OAOPNAFHIOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JAKBIEPPBFL CCPFNEJPEPE)
	{
		return ((::JAKBIEPPBFL(*)(::FlatBuffers::ByteBuffer*, ::JAKBIEPPBFL))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_OAOPNAFHIOE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JAKBIEPPBFL OAOPNAFHIOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAKBIEPPBFL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_OAOPNAFHIOE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFFFNDCKIOM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFFFNDCKIOM&, ::System::Int32&))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JAKBIEPPBFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAKBIEPPBFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBIEPPBFL_ELHEGLOJKPK_OFFSET))(this);
	}
};
