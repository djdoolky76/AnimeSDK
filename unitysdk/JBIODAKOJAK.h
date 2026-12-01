#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBIODAKOJAK_AHINGKJKHPH_1_OFFSET UNITYSDK_OFFSET(0x141E0DD0)
#define JBIODAKOJAK_AHINGKJKHPH_OFFSET UNITYSDK_OFFSET(0x141E0D70)
#define JBIODAKOJAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBIODAKOJAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A05F0)
#define JBIODAKOJAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBIODAKOJAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A05E0)
#define JBIODAKOJAK___INIT_OFFSET UNITYSDK_OFFSET(0x7A05C0)

inline static constexpr unsigned int JBIODAKOJAK_TypeDefinitionIndex = 12773;

struct alignas(8) JBIODAKOJAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIODAKOJAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBIODAKOJAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIODAKOJAK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JBIODAKOJAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBIODAKOJAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBIODAKOJAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBIODAKOJAK AHINGKJKHPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBIODAKOJAK CCPFNEJPEPE)
	{
		return ((::JBIODAKOJAK(*)(::FlatBuffers::ByteBuffer*, ::JBIODAKOJAK))((::PBYTE)hIl2Cpp + JBIODAKOJAK_AHINGKJKHPH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JBIODAKOJAK AHINGKJKHPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBIODAKOJAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBIODAKOJAK_AHINGKJKHPH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIODAKOJAK_ELHEGLOJKPK_OFFSET))(this);
	}
};
