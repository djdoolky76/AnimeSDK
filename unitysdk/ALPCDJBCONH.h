#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALPCDJBCONH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALPCDJBCONH_FIOFLHHFNDF_1_OFFSET UNITYSDK_OFFSET(0x1688D440)
#define ALPCDJBCONH_FIOFLHHFNDF_OFFSET UNITYSDK_OFFSET(0x1688D3D0)
#define ALPCDJBCONH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805FD0)
#define ALPCDJBCONH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALPCDJBCONH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806010)
#define ALPCDJBCONH___INIT_OFFSET UNITYSDK_OFFSET(0x805FB0)

inline static constexpr unsigned int ALPCDJBCONH_TypeDefinitionIndex = 12415;

struct alignas(8) ALPCDJBCONH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPCDJBCONH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALPCDJBCONH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALPCDJBCONH FIOFLHHFNDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALPCDJBCONH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALPCDJBCONH_FIOFLHHFNDF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ALPCDJBCONH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALPCDJBCONH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALPCDJBCONH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPCDJBCONH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPCDJBCONH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ALPCDJBCONH FIOFLHHFNDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALPCDJBCONH CCPFNEJPEPE)
	{
		return ((::ALPCDJBCONH(*)(::FlatBuffers::ByteBuffer*, ::ALPCDJBCONH))((::PBYTE)hIl2Cpp + ALPCDJBCONH_FIOFLHHFNDF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
