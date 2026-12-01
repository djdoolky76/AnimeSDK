#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLBBNILBMMP_BEMLCIFGCAF_1_OFFSET UNITYSDK_OFFSET(0x17F91F90)
#define DLBBNILBMMP_BEMLCIFGCAF_OFFSET UNITYSDK_OFFSET(0x17F91F20)
#define DLBBNILBMMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLBBNILBMMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83ED90)
#define DLBBNILBMMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLBBNILBMMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EDD0)
#define DLBBNILBMMP___INIT_OFFSET UNITYSDK_OFFSET(0x83ED70)

inline static constexpr unsigned int DLBBNILBMMP_TypeDefinitionIndex = 15892;

struct alignas(8) DLBBNILBMMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBBNILBMMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBBNILBMMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DLBBNILBMMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLBBNILBMMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBBNILBMMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLBBNILBMMP BEMLCIFGCAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLBBNILBMMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBBNILBMMP_BEMLCIFGCAF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBBNILBMMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DLBBNILBMMP BEMLCIFGCAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLBBNILBMMP CCPFNEJPEPE)
	{
		return ((::DLBBNILBMMP(*)(::FlatBuffers::ByteBuffer*, ::DLBBNILBMMP))((::PBYTE)hIl2Cpp + DLBBNILBMMP_BEMLCIFGCAF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBBNILBMMP_IGEMJOIFLJN_OFFSET))(this);
	}
};
