#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJCACPAJJMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJCACPAJJMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94F060)
#define PJCACPAJJMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJCACPAJJMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94F050)
#define PJCACPAJJMF_NKMPANEMIJC_1_OFFSET UNITYSDK_OFFSET(0x1F162830)
#define PJCACPAJJMF_NKMPANEMIJC_OFFSET UNITYSDK_OFFSET(0x1F162790)
#define PJCACPAJJMF___INIT_OFFSET UNITYSDK_OFFSET(0x94F030)

inline static constexpr unsigned int PJCACPAJJMF_TypeDefinitionIndex = 12064;

struct alignas(8) PJCACPAJJMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCACPAJJMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCACPAJJMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCACPAJJMF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PJCACPAJJMF NKMPANEMIJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJCACPAJJMF CCPFNEJPEPE)
	{
		return ((::PJCACPAJJMF(*)(::FlatBuffers::ByteBuffer*, ::PJCACPAJJMF))((::PBYTE)hIl2Cpp + PJCACPAJJMF_NKMPANEMIJC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PJCACPAJJMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJCACPAJJMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCACPAJJMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PJCACPAJJMF NKMPANEMIJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJCACPAJJMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCACPAJJMF_NKMPANEMIJC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCACPAJJMF_ELHEGLOJKPK_OFFSET))(this);
	}
};
