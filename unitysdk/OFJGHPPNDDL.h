#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFJGHPPNDDL_ELDANFAEMGK_1_OFFSET UNITYSDK_OFFSET(0x1F1570A0)
#define OFJGHPPNDDL_ELDANFAEMGK_OFFSET UNITYSDK_OFFSET(0x1F156FA0)
#define OFJGHPPNDDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OFJGHPPNDDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E980)
#define OFJGHPPNDDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFJGHPPNDDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E970)
#define OFJGHPPNDDL___INIT_OFFSET UNITYSDK_OFFSET(0x94E950)

inline static constexpr unsigned int OFJGHPPNDDL_TypeDefinitionIndex = 17419;

struct alignas(8) OFJGHPPNDDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFJGHPPNDDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OFJGHPPNDDL ELDANFAEMGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OFJGHPPNDDL CCPFNEJPEPE)
	{
		return ((::OFJGHPPNDDL(*)(::FlatBuffers::ByteBuffer*, ::OFJGHPPNDDL))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_ELDANFAEMGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OFJGHPPNDDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFJGHPPNDDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OFJGHPPNDDL ELDANFAEMGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFJGHPPNDDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFJGHPPNDDL_ELDANFAEMGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
