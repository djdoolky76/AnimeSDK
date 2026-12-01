#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHKGDENDKKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHKGDENDKKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A43B0)
#define NHKGDENDKKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHKGDENDKKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A43A0)
#define NHKGDENDKKF_MACNNLDHHIF_1_OFFSET UNITYSDK_OFFSET(0x1DA10B90)
#define NHKGDENDKKF_MACNNLDHHIF_OFFSET UNITYSDK_OFFSET(0x1DA10A90)
#define NHKGDENDKKF___INIT_OFFSET UNITYSDK_OFFSET(0x8A4380)

inline static constexpr unsigned int NHKGDENDKKF_TypeDefinitionIndex = 11872;

struct alignas(8) NHKGDENDKKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKGDENDKKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKGDENDKKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NHKGDENDKKF MACNNLDHHIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHKGDENDKKF CCPFNEJPEPE)
	{
		return ((::NHKGDENDKKF(*)(::FlatBuffers::ByteBuffer*, ::NHKGDENDKKF))((::PBYTE)hIl2Cpp + NHKGDENDKKF_MACNNLDHHIF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKGDENDKKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKGDENDKKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NHKGDENDKKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHKGDENDKKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKGDENDKKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NHKGDENDKKF MACNNLDHHIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHKGDENDKKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKGDENDKKF_MACNNLDHHIF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
