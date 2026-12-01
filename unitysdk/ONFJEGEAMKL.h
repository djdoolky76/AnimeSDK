#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONFJEGEAMKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONFJEGEAMKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F4C0)
#define ONFJEGEAMKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONFJEGEAMKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F4B0)
#define ONFJEGEAMKL_KMDPGBAHHHJ_1_OFFSET UNITYSDK_OFFSET(0x1AB8FA20)
#define ONFJEGEAMKL_KMDPGBAHHHJ_OFFSET UNITYSDK_OFFSET(0x1AB8F980)
#define ONFJEGEAMKL___INIT_OFFSET UNITYSDK_OFFSET(0x87F490)

inline static constexpr unsigned int ONFJEGEAMKL_TypeDefinitionIndex = 11782;

struct alignas(8) ONFJEGEAMKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFJEGEAMKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ONFJEGEAMKL KMDPGBAHHHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONFJEGEAMKL CCPFNEJPEPE)
	{
		return ((::ONFJEGEAMKL(*)(::FlatBuffers::ByteBuffer*, ::ONFJEGEAMKL))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_KMDPGBAHHHJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ONFJEGEAMKL KMDPGBAHHHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONFJEGEAMKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_KMDPGBAHHHJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ONFJEGEAMKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONFJEGEAMKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFJEGEAMKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
