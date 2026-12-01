#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPNKNMLEKHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPNKNMLEKHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886B50)
#define LPNKNMLEKHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPNKNMLEKHO_HPOKPKJPNKH_1_OFFSET UNITYSDK_OFFSET(0x1BB7D0B0)
#define LPNKNMLEKHO_HPOKPKJPNKH_OFFSET UNITYSDK_OFFSET(0x1BB7CFB0)
#define LPNKNMLEKHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886B90)
#define LPNKNMLEKHO___INIT_OFFSET UNITYSDK_OFFSET(0x886B30)

inline static constexpr unsigned int LPNKNMLEKHO_TypeDefinitionIndex = 9749;

struct alignas(8) LPNKNMLEKHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPNKNMLEKHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LPNKNMLEKHO HPOKPKJPNKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPNKNMLEKHO CCPFNEJPEPE)
	{
		return ((::LPNKNMLEKHO(*)(::FlatBuffers::ByteBuffer*, ::LPNKNMLEKHO))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_HPOKPKJPNKH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LPNKNMLEKHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPNKNMLEKHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPNKNMLEKHO HPOKPKJPNKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPNKNMLEKHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_HPOKPKJPNKH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNKNMLEKHO_IGEMJOIFLJN_OFFSET))(this);
	}
};
