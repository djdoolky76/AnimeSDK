#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLGAEBKBPEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGNKAENBGNH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGNKAENBGNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGNKAENBGNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4310)
#define NGNKAENBGNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGNKAENBGNH_HCDONPHCJGF_1_OFFSET UNITYSDK_OFFSET(0x1DA0FD00)
#define NGNKAENBGNH_HCDONPHCJGF_OFFSET UNITYSDK_OFFSET(0x1DA0FC90)
#define NGNKAENBGNH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4300)
#define NGNKAENBGNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4350)
#define NGNKAENBGNH___INIT_OFFSET UNITYSDK_OFFSET(0x8A42E0)

inline static constexpr unsigned int NGNKAENBGNH_TypeDefinitionIndex = 14445;

struct alignas(8) NGNKAENBGNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNKAENBGNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGNKAENBGNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NGNKAENBGNH HCDONPHCJGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGNKAENBGNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGNKAENBGNH_HCDONPHCJGF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NGNKAENBGNH HCDONPHCJGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGNKAENBGNH CCPFNEJPEPE)
	{
		return ((::NGNKAENBGNH(*)(::FlatBuffers::ByteBuffer*, ::NGNKAENBGNH))((::PBYTE)hIl2Cpp + NGNKAENBGNH_HCDONPHCJGF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLGAEBKBPEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLGAEBKBPEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NGNKAENBGNH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNKAENBGNH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NGNKAENBGNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGNKAENBGNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGNKAENBGNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLGAEBKBPEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLGAEBKBPEC&))((::PBYTE)hIl2Cpp + NGNKAENBGNH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNKAENBGNH_IGEMJOIFLJN_OFFSET))(this);
	}
};
