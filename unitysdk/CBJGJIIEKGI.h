#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBJGJIIEKGI_CBFCOODCLCO_1_OFFSET UNITYSDK_OFFSET(0x152876F0)
#define CBJGJIIEKGI_CBFCOODCLCO_OFFSET UNITYSDK_OFFSET(0x15287680)
#define CBJGJIIEKGI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBJGJIIEKGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1F50)
#define CBJGJIIEKGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBJGJIIEKGI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1F90)
#define CBJGJIIEKGI___INIT_OFFSET UNITYSDK_OFFSET(0x7D1F30)

inline static constexpr unsigned int CBJGJIIEKGI_TypeDefinitionIndex = 14417;

struct alignas(8) CBJGJIIEKGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBJGJIIEKGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CBJGJIIEKGI CBFCOODCLCO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBJGJIIEKGI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_CBFCOODCLCO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CBJGJIIEKGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBJGJIIEKGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CBJGJIIEKGI CBFCOODCLCO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBJGJIIEKGI CCPFNEJPEPE)
	{
		return ((::CBJGJIIEKGI(*)(::FlatBuffers::ByteBuffer*, ::CBJGJIIEKGI))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_CBFCOODCLCO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJGJIIEKGI_IGEMJOIFLJN_OFFSET))(this);
	}
};
