#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILEICNELEPO_CBONMLKDOOK_1_OFFSET UNITYSDK_OFFSET(0x1CB9AD20)
#define ILEICNELEPO_CBONMLKDOOK_OFFSET UNITYSDK_OFFSET(0x1CB9ACB0)
#define ILEICNELEPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILEICNELEPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892C10)
#define ILEICNELEPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILEICNELEPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892C50)
#define ILEICNELEPO___INIT_OFFSET UNITYSDK_OFFSET(0x892BF0)

inline static constexpr unsigned int ILEICNELEPO_TypeDefinitionIndex = 14566;

struct alignas(8) ILEICNELEPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEICNELEPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEICNELEPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ILEICNELEPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILEICNELEPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEICNELEPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEICNELEPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ILEICNELEPO CBONMLKDOOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILEICNELEPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEICNELEPO_CBONMLKDOOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEICNELEPO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ILEICNELEPO CBONMLKDOOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILEICNELEPO CCPFNEJPEPE)
	{
		return ((::ILEICNELEPO(*)(::FlatBuffers::ByteBuffer*, ::ILEICNELEPO))((::PBYTE)hIl2Cpp + ILEICNELEPO_CBONMLKDOOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
