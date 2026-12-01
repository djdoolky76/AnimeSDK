#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPNILIPFJEL_BIAFBLEGNDA_1_OFFSET UNITYSDK_OFFSET(0x1AB831C0)
#define NPNILIPFJEL_BIAFBLEGNDA_OFFSET UNITYSDK_OFFSET(0x1AB83150)
#define NPNILIPFJEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NPNILIPFJEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EF50)
#define NPNILIPFJEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPNILIPFJEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EF90)
#define NPNILIPFJEL___INIT_OFFSET UNITYSDK_OFFSET(0x87EF30)

inline static constexpr unsigned int NPNILIPFJEL_TypeDefinitionIndex = 13852;

struct alignas(8) NPNILIPFJEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNILIPFJEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPNILIPFJEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NPNILIPFJEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPNILIPFJEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPNILIPFJEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NPNILIPFJEL BIAFBLEGNDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPNILIPFJEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPNILIPFJEL_BIAFBLEGNDA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NPNILIPFJEL BIAFBLEGNDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NPNILIPFJEL CCPFNEJPEPE)
	{
		return ((::NPNILIPFJEL(*)(::FlatBuffers::ByteBuffer*, ::NPNILIPFJEL))((::PBYTE)hIl2Cpp + NPNILIPFJEL_BIAFBLEGNDA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNILIPFJEL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNILIPFJEL_IGEMJOIFLJN_OFFSET))(this);
	}
};
