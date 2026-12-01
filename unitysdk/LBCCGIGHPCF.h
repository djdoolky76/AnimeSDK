#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBCCGIGHPCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LBCCGIGHPCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A1BB0)
#define LBCCGIGHPCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBCCGIGHPCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A1BA0)
#define LBCCGIGHPCF_PLJBMHANGLF_1_OFFSET UNITYSDK_OFFSET(0x1D8ED780)
#define LBCCGIGHPCF_PLJBMHANGLF_OFFSET UNITYSDK_OFFSET(0x1D8ED6E0)
#define LBCCGIGHPCF___INIT_OFFSET UNITYSDK_OFFSET(0x8A1B80)

inline static constexpr unsigned int LBCCGIGHPCF_TypeDefinitionIndex = 9770;

struct alignas(8) LBCCGIGHPCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBCCGIGHPCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LBCCGIGHPCF PLJBMHANGLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LBCCGIGHPCF CCPFNEJPEPE)
	{
		return ((::LBCCGIGHPCF(*)(::FlatBuffers::ByteBuffer*, ::LBCCGIGHPCF))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_PLJBMHANGLF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LBCCGIGHPCF PLJBMHANGLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBCCGIGHPCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_PLJBMHANGLF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LBCCGIGHPCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBCCGIGHPCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCGIGHPCF_ELHEGLOJKPK_OFFSET))(this);
	}
};
