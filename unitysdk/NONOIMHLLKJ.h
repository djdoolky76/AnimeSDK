#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NONOIMHLLKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NONOIMHLLKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C380)
#define NONOIMHLLKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NONOIMHLLKJ_HLOPFLHAJAM_1_OFFSET UNITYSDK_OFFSET(0x1E78D940)
#define NONOIMHLLKJ_HLOPFLHAJAM_OFFSET UNITYSDK_OFFSET(0x1E78D8A0)
#define NONOIMHLLKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C370)
#define NONOIMHLLKJ___INIT_OFFSET UNITYSDK_OFFSET(0x92C350)

inline static constexpr unsigned int NONOIMHLLKJ_TypeDefinitionIndex = 9801;

struct alignas(8) NONOIMHLLKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONOIMHLLKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NONOIMHLLKJ HLOPFLHAJAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NONOIMHLLKJ CCPFNEJPEPE)
	{
		return ((::NONOIMHLLKJ(*)(::FlatBuffers::ByteBuffer*, ::NONOIMHLLKJ))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_HLOPFLHAJAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NONOIMHLLKJ HLOPFLHAJAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONOIMHLLKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_HLOPFLHAJAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NONOIMHLLKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONOIMHLLKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONOIMHLLKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
