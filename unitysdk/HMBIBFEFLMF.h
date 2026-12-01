#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMBIBFEFLMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HMBIBFEFLMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA750)
#define HMBIBFEFLMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMBIBFEFLMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA790)
#define HMBIBFEFLMF_KLLICPPLINH_1_OFFSET UNITYSDK_OFFSET(0x1636BEB0)
#define HMBIBFEFLMF_KLLICPPLINH_OFFSET UNITYSDK_OFFSET(0x1636BE50)
#define HMBIBFEFLMF___INIT_OFFSET UNITYSDK_OFFSET(0x7FA730)

inline static constexpr unsigned int HMBIBFEFLMF_TypeDefinitionIndex = 9641;

struct alignas(8) HMBIBFEFLMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMBIBFEFLMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HMBIBFEFLMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMBIBFEFLMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HMBIBFEFLMF KLLICPPLINH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HMBIBFEFLMF CCPFNEJPEPE)
	{
		return ((::HMBIBFEFLMF(*)(::FlatBuffers::ByteBuffer*, ::HMBIBFEFLMF))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_KLLICPPLINH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HMBIBFEFLMF KLLICPPLINH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMBIBFEFLMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMBIBFEFLMF_KLLICPPLINH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
