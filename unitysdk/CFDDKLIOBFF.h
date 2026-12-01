#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFDDKLIOBFF_CIEIHKHCCJE_1_OFFSET UNITYSDK_OFFSET(0x16B20880)
#define CFDDKLIOBFF_CIEIHKHCCJE_OFFSET UNITYSDK_OFFSET(0x16B207C0)
#define CFDDKLIOBFF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFDDKLIOBFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DEB0)
#define CFDDKLIOBFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFDDKLIOBFF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DEF0)
#define CFDDKLIOBFF___INIT_OFFSET UNITYSDK_OFFSET(0x80DE90)

inline static constexpr unsigned int CFDDKLIOBFF_TypeDefinitionIndex = 16278;

struct alignas(8) CFDDKLIOBFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFDDKLIOBFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CFDDKLIOBFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFDDKLIOBFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFDDKLIOBFF CIEIHKHCCJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFDDKLIOBFF CCPFNEJPEPE)
	{
		return ((::CFDDKLIOBFF(*)(::FlatBuffers::ByteBuffer*, ::CFDDKLIOBFF))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_CIEIHKHCCJE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CFDDKLIOBFF CIEIHKHCCJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFDDKLIOBFF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFDDKLIOBFF_CIEIHKHCCJE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
