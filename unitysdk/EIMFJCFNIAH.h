#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIMFJCFNIAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIMFJCFNIAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FB70)
#define EIMFJCFNIAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIMFJCFNIAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FBB0)
#define EIMFJCFNIAH_MEJPLGMBOKK_1_OFFSET UNITYSDK_OFFSET(0x16B43D80)
#define EIMFJCFNIAH_MEJPLGMBOKK_OFFSET UNITYSDK_OFFSET(0x16B43CC0)
#define EIMFJCFNIAH___INIT_OFFSET UNITYSDK_OFFSET(0x80FB50)

inline static constexpr unsigned int EIMFJCFNIAH_TypeDefinitionIndex = 15769;

struct alignas(8) EIMFJCFNIAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMFJCFNIAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EIMFJCFNIAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIMFJCFNIAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIMFJCFNIAH MEJPLGMBOKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIMFJCFNIAH CCPFNEJPEPE)
	{
		return ((::EIMFJCFNIAH(*)(::FlatBuffers::ByteBuffer*, ::EIMFJCFNIAH))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_MEJPLGMBOKK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EIMFJCFNIAH MEJPLGMBOKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIMFJCFNIAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMFJCFNIAH_MEJPLGMBOKK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
