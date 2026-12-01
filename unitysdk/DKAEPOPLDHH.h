#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKAEPOPLDHH_BEFKNJIGGND_1_OFFSET UNITYSDK_OFFSET(0x145A0E00)
#define DKAEPOPLDHH_BEFKNJIGGND_OFFSET UNITYSDK_OFFSET(0x145A0D90)
#define DKAEPOPLDHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKAEPOPLDHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB490)
#define DKAEPOPLDHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKAEPOPLDHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB480)
#define DKAEPOPLDHH___INIT_OFFSET UNITYSDK_OFFSET(0x7AB460)

inline static constexpr unsigned int DKAEPOPLDHH_TypeDefinitionIndex = 14868;

struct alignas(8) DKAEPOPLDHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKAEPOPLDHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DKAEPOPLDHH BEFKNJIGGND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKAEPOPLDHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_BEFKNJIGGND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DKAEPOPLDHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKAEPOPLDHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKAEPOPLDHH BEFKNJIGGND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKAEPOPLDHH CCPFNEJPEPE)
	{
		return ((::DKAEPOPLDHH(*)(::FlatBuffers::ByteBuffer*, ::DKAEPOPLDHH))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_BEFKNJIGGND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKAEPOPLDHH_ELHEGLOJKPK_OFFSET))(this);
	}
};
