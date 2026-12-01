#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPEOLMLFHFH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BPEOLMLFHFH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6840)
#define BPEOLMLFHFH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPEOLMLFHFH_GLAIFFPHPNI_1_OFFSET UNITYSDK_OFFSET(0x153471F0)
#define BPEOLMLFHFH_GLAIFFPHPNI_OFFSET UNITYSDK_OFFSET(0x15347150)
#define BPEOLMLFHFH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6830)
#define BPEOLMLFHFH___INIT_OFFSET UNITYSDK_OFFSET(0x7D6810)

inline static constexpr unsigned int BPEOLMLFHFH_TypeDefinitionIndex = 11380;

struct alignas(8) BPEOLMLFHFH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPEOLMLFHFH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BPEOLMLFHFH GLAIFFPHPNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BPEOLMLFHFH CCPFNEJPEPE)
	{
		return ((::BPEOLMLFHFH(*)(::FlatBuffers::ByteBuffer*, ::BPEOLMLFHFH))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_GLAIFFPHPNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BPEOLMLFHFH GLAIFFPHPNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPEOLMLFHFH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_GLAIFFPHPNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BPEOLMLFHFH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPEOLMLFHFH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPEOLMLFHFH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
