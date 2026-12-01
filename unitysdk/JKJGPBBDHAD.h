#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEMIDEANOLH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKJGPBBDHAD_BIIAPNNALLM_1_OFFSET UNITYSDK_OFFSET(0x17824CA0)
#define JKJGPBBDHAD_BIIAPNNALLM_OFFSET UNITYSDK_OFFSET(0x17824C30)
#define JKJGPBBDHAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JKJGPBBDHAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JKJGPBBDHAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DAA0)
#define JKJGPBBDHAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKJGPBBDHAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DAE0)
#define JKJGPBBDHAD___INIT_OFFSET UNITYSDK_OFFSET(0x82DA80)

inline static constexpr unsigned int JKJGPBBDHAD_TypeDefinitionIndex = 11436;

struct alignas(8) JKJGPBBDHAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKJGPBBDHAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JKJGPBBDHAD BIIAPNNALLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKJGPBBDHAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_BIIAPNNALLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JKJGPBBDHAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKJGPBBDHAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MEMIDEANOLH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEMIDEANOLH&))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JKJGPBBDHAD BIIAPNNALLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JKJGPBBDHAD CCPFNEJPEPE)
	{
		return ((::JKJGPBBDHAD(*)(::FlatBuffers::ByteBuffer*, ::JKJGPBBDHAD))((::PBYTE)hIl2Cpp + JKJGPBBDHAD_BIIAPNNALLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
