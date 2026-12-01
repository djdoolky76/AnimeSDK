#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJAMANGPOPI_CBOHGBMLJJE_1_OFFSET UNITYSDK_OFFSET(0x16CF1080)
#define CJAMANGPOPI_CBOHGBMLJJE_OFFSET UNITYSDK_OFFSET(0x16CF0F80)
#define CJAMANGPOPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJAMANGPOPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814D80)
#define CJAMANGPOPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJAMANGPOPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814DC0)
#define CJAMANGPOPI___INIT_OFFSET UNITYSDK_OFFSET(0x814D60)

inline static constexpr unsigned int CJAMANGPOPI_TypeDefinitionIndex = 12079;

struct alignas(8) CJAMANGPOPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAMANGPOPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAMANGPOPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CJAMANGPOPI CBOHGBMLJJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJAMANGPOPI CCPFNEJPEPE)
	{
		return ((::CJAMANGPOPI(*)(::FlatBuffers::ByteBuffer*, ::CJAMANGPOPI))((::PBYTE)hIl2Cpp + CJAMANGPOPI_CBOHGBMLJJE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CJAMANGPOPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJAMANGPOPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAMANGPOPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAMANGPOPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CJAMANGPOPI CBOHGBMLJJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJAMANGPOPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAMANGPOPI_CBOHGBMLJJE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAMANGPOPI_IGEMJOIFLJN_OFFSET))(this);
	}
};
