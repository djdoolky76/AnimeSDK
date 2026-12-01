#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBFCLIFKFNA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBFCLIFKFNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895A20)
#define BBFCLIFKFNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBFCLIFKFNA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895A60)
#define BBFCLIFKFNA_IKFFPJCAALK_1_OFFSET UNITYSDK_OFFSET(0x1CF7AF00)
#define BBFCLIFKFNA_IKFFPJCAALK_OFFSET UNITYSDK_OFFSET(0x1CF7AE90)
#define BBFCLIFKFNA___INIT_OFFSET UNITYSDK_OFFSET(0x895A00)

inline static constexpr unsigned int BBFCLIFKFNA_TypeDefinitionIndex = 16728;

struct alignas(8) BBFCLIFKFNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBFCLIFKFNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BBFCLIFKFNA IKFFPJCAALK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBFCLIFKFNA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_IKFFPJCAALK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BBFCLIFKFNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBFCLIFKFNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BBFCLIFKFNA IKFFPJCAALK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBFCLIFKFNA CCPFNEJPEPE)
	{
		return ((::BBFCLIFKFNA(*)(::FlatBuffers::ByteBuffer*, ::BBFCLIFKFNA))((::PBYTE)hIl2Cpp + BBFCLIFKFNA_IKFFPJCAALK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
