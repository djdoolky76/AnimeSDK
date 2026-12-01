#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPCAOMIPMAN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKCHHFLCJJD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKCHHFLCJJD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKCHHFLCJJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4A10)
#define OKCHHFLCJJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKCHHFLCJJD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4A50)
#define OKCHHFLCJJD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4A60)
#define OKCHHFLCJJD_OPOHNLHANOO_1_OFFSET UNITYSDK_OFFSET(0x1DA28720)
#define OKCHHFLCJJD_OPOHNLHANOO_OFFSET UNITYSDK_OFFSET(0x1DA286B0)
#define OKCHHFLCJJD___INIT_OFFSET UNITYSDK_OFFSET(0x8A49F0)

inline static constexpr unsigned int OKCHHFLCJJD_TypeDefinitionIndex = 15720;

struct alignas(8) OKCHHFLCJJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCHHFLCJJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OKCHHFLCJJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKCHHFLCJJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKCHHFLCJJD OPOHNLHANOO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKCHHFLCJJD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_OPOHNLHANOO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPCAOMIPMAN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPCAOMIPMAN&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OKCHHFLCJJD OPOHNLHANOO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKCHHFLCJJD CCPFNEJPEPE)
	{
		return ((::OKCHHFLCJJD(*)(::FlatBuffers::ByteBuffer*, ::OKCHHFLCJJD))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_OPOHNLHANOO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPCAOMIPMAN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPCAOMIPMAN&))((::PBYTE)hIl2Cpp + OKCHHFLCJJD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
