#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOOBKGMMCOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IANJJFNJGBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IANJJFNJGBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IANJJFNJGBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809D60)
#define IANJJFNJGBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IANJJFNJGBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809DA0)
#define IANJJFNJGBF_NGAIFHIKOKA_1_OFFSET UNITYSDK_OFFSET(0x1694BDC0)
#define IANJJFNJGBF_NGAIFHIKOKA_OFFSET UNITYSDK_OFFSET(0x1694BD50)
#define IANJJFNJGBF___INIT_OFFSET UNITYSDK_OFFSET(0x809D40)

inline static constexpr unsigned int IANJJFNJGBF_TypeDefinitionIndex = 15852;

struct alignas(8) IANJJFNJGBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IANJJFNJGBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IANJJFNJGBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IANJJFNJGBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IANJJFNJGBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IANJJFNJGBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DOOBKGMMCOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOOBKGMMCOC&))((::PBYTE)hIl2Cpp + IANJJFNJGBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IANJJFNJGBF NGAIFHIKOKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IANJJFNJGBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IANJJFNJGBF_NGAIFHIKOKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::IANJJFNJGBF NGAIFHIKOKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IANJJFNJGBF CCPFNEJPEPE)
	{
		return ((::IANJJFNJGBF(*)(::FlatBuffers::ByteBuffer*, ::IANJJFNJGBF))((::PBYTE)hIl2Cpp + IANJJFNJGBF_NGAIFHIKOKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IANJJFNJGBF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IANJJFNJGBF_IGEMJOIFLJN_OFFSET))(this);
	}
};
