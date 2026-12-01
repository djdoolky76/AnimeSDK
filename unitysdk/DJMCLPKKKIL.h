#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJMCLPKKKIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJMCLPKKKIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EC50)
#define DJMCLPKKKIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJMCLPKKKIL_HNKMOBCGCJP_1_OFFSET UNITYSDK_OFFSET(0x17F90200)
#define DJMCLPKKKIL_HNKMOBCGCJP_OFFSET UNITYSDK_OFFSET(0x17F90190)
#define DJMCLPKKKIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EC40)
#define DJMCLPKKKIL___INIT_OFFSET UNITYSDK_OFFSET(0x83EC20)

inline static constexpr unsigned int DJMCLPKKKIL_TypeDefinitionIndex = 16153;

struct alignas(8) DJMCLPKKKIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJMCLPKKKIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DJMCLPKKKIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJMCLPKKKIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJMCLPKKKIL HNKMOBCGCJP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJMCLPKKKIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_HNKMOBCGCJP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJMCLPKKKIL HNKMOBCGCJP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJMCLPKKKIL CCPFNEJPEPE)
	{
		return ((::DJMCLPKKKIL(*)(::FlatBuffers::ByteBuffer*, ::DJMCLPKKKIL))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_HNKMOBCGCJP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMCLPKKKIL_ELHEGLOJKPK_OFFSET))(this);
	}
};
