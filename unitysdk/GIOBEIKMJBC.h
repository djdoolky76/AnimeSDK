#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFDHPNKHPIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIOBEIKMJBC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GIOBEIKMJBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GIOBEIKMJBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F96D0)
#define GIOBEIKMJBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GIOBEIKMJBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9710)
#define GIOBEIKMJBC_KEOKCODHLEO_1_OFFSET UNITYSDK_OFFSET(0x163540E0)
#define GIOBEIKMJBC_KEOKCODHLEO_OFFSET UNITYSDK_OFFSET(0x16354070)
#define GIOBEIKMJBC___INIT_OFFSET UNITYSDK_OFFSET(0x7F96B0)

inline static constexpr unsigned int GIOBEIKMJBC_TypeDefinitionIndex = 17158;

struct alignas(8) GIOBEIKMJBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIOBEIKMJBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GIOBEIKMJBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIOBEIKMJBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GIOBEIKMJBC KEOKCODHLEO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIOBEIKMJBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_KEOKCODHLEO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFDHPNKHPIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFDHPNKHPIA&))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GIOBEIKMJBC KEOKCODHLEO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GIOBEIKMJBC CCPFNEJPEPE)
	{
		return ((::GIOBEIKMJBC(*)(::FlatBuffers::ByteBuffer*, ::GIOBEIKMJBC))((::PBYTE)hIl2Cpp + GIOBEIKMJBC_KEOKCODHLEO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
