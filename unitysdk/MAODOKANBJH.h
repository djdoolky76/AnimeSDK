#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAODOKANBJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MAODOKANBJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BB00)
#define MAODOKANBJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAODOKANBJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BAF0)
#define MAODOKANBJH_ODPNMLDOMLC_1_OFFSET UNITYSDK_OFFSET(0x1D52EC80)
#define MAODOKANBJH_ODPNMLDOMLC_OFFSET UNITYSDK_OFFSET(0x1D52EC10)
#define MAODOKANBJH___INIT_OFFSET UNITYSDK_OFFSET(0x89BAD0)

inline static constexpr unsigned int MAODOKANBJH_TypeDefinitionIndex = 16816;

struct alignas(8) MAODOKANBJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAODOKANBJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAODOKANBJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MAODOKANBJH ODPNMLDOMLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAODOKANBJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAODOKANBJH_ODPNMLDOMLC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAODOKANBJH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MAODOKANBJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAODOKANBJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAODOKANBJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAODOKANBJH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MAODOKANBJH ODPNMLDOMLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MAODOKANBJH CCPFNEJPEPE)
	{
		return ((::MAODOKANBJH(*)(::FlatBuffers::ByteBuffer*, ::MAODOKANBJH))((::PBYTE)hIl2Cpp + MAODOKANBJH_ODPNMLDOMLC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
