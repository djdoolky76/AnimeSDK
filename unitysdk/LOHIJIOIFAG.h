#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOHIJIOIFAG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOHIJIOIFAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x853610)
#define LOHIJIOIFAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOHIJIOIFAG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x853650)
#define LOHIJIOIFAG_LKHFEDBMHIJ_1_OFFSET UNITYSDK_OFFSET(0x1892B4F0)
#define LOHIJIOIFAG_LKHFEDBMHIJ_OFFSET UNITYSDK_OFFSET(0x1892B450)
#define LOHIJIOIFAG___INIT_OFFSET UNITYSDK_OFFSET(0x8535F0)

inline static constexpr unsigned int LOHIJIOIFAG_TypeDefinitionIndex = 16951;

struct alignas(8) LOHIJIOIFAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOHIJIOIFAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LOHIJIOIFAG LKHFEDBMHIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOHIJIOIFAG CCPFNEJPEPE)
	{
		return ((::LOHIJIOIFAG(*)(::FlatBuffers::ByteBuffer*, ::LOHIJIOIFAG))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_LKHFEDBMHIJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LOHIJIOIFAG LKHFEDBMHIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOHIJIOIFAG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_LKHFEDBMHIJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LOHIJIOIFAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOHIJIOIFAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOHIJIOIFAG_IGEMJOIFLJN_OFFSET))(this);
	}
};
