#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LBGBFHNPKOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIIFABJKBIH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIIFABJKBIH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIIFABJKBIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x888080)
#define PIIFABJKBIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIIFABJKBIH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8880C0)
#define PIIFABJKBIH_ODNJBFLCIKF_1_OFFSET UNITYSDK_OFFSET(0x1BBA34E0)
#define PIIFABJKBIH_ODNJBFLCIKF_OFFSET UNITYSDK_OFFSET(0x1BBA3340)
#define PIIFABJKBIH___INIT_OFFSET UNITYSDK_OFFSET(0x888060)

inline static constexpr unsigned int PIIFABJKBIH_TypeDefinitionIndex = 17106;

struct alignas(8) PIIFABJKBIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIFABJKBIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIFABJKBIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PIIFABJKBIH ODNJBFLCIKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIIFABJKBIH CCPFNEJPEPE)
	{
		return ((::PIIFABJKBIH(*)(::FlatBuffers::ByteBuffer*, ::PIIFABJKBIH))((::PBYTE)hIl2Cpp + PIIFABJKBIH_ODNJBFLCIKF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LBGBFHNPKOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LBGBFHNPKOH&))((::PBYTE)hIl2Cpp + PIIFABJKBIH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIFABJKBIH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PIIFABJKBIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIIFABJKBIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIFABJKBIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIIFABJKBIH ODNJBFLCIKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIIFABJKBIH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIFABJKBIH_ODNJBFLCIKF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIFABJKBIH_IGEMJOIFLJN_OFFSET))(this);
	}
};
