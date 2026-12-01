#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKJJPOBMIOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OIPDJIPLCFK_AOBFIIJNEJA_1_OFFSET UNITYSDK_OFFSET(0x1F1593B0)
#define OIPDJIPLCFK_AOBFIIJNEJA_OFFSET UNITYSDK_OFFSET(0x1F159350)
#define OIPDJIPLCFK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OIPDJIPLCFK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OIPDJIPLCFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EB60)
#define OIPDJIPLCFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIPDJIPLCFK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EBA0)
#define OIPDJIPLCFK___INIT_OFFSET UNITYSDK_OFFSET(0x94EB40)

inline static constexpr unsigned int OIPDJIPLCFK_TypeDefinitionIndex = 14011;

struct alignas(8) OIPDJIPLCFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIPDJIPLCFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OIPDJIPLCFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIPDJIPLCFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OIPDJIPLCFK AOBFIIJNEJA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OIPDJIPLCFK CCPFNEJPEPE)
	{
		return ((::OIPDJIPLCFK(*)(::FlatBuffers::ByteBuffer*, ::OIPDJIPLCFK))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_AOBFIIJNEJA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OIPDJIPLCFK AOBFIIJNEJA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIPDJIPLCFK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_AOBFIIJNEJA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKJJPOBMIOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKJJPOBMIOB&))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJIPLCFK_ELHEGLOJKPK_OFFSET))(this);
	}
};
