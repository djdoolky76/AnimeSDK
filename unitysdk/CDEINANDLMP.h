#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDEINANDLMP_DCLMGPCCPKO_1_OFFSET UNITYSDK_OFFSET(0x16897EF0)
#define CDEINANDLMP_DCLMGPCCPKO_OFFSET UNITYSDK_OFFSET(0x16897E80)
#define CDEINANDLMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDEINANDLMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8064B0)
#define CDEINANDLMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDEINANDLMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8064F0)
#define CDEINANDLMP___INIT_OFFSET UNITYSDK_OFFSET(0x806490)

inline static constexpr unsigned int CDEINANDLMP_TypeDefinitionIndex = 12438;

struct alignas(8) CDEINANDLMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEINANDLMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEINANDLMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CDEINANDLMP DCLMGPCCPKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDEINANDLMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEINANDLMP_DCLMGPCCPKO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CDEINANDLMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDEINANDLMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEINANDLMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEINANDLMP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEINANDLMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CDEINANDLMP DCLMGPCCPKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDEINANDLMP CCPFNEJPEPE)
	{
		return ((::CDEINANDLMP(*)(::FlatBuffers::ByteBuffer*, ::CDEINANDLMP))((::PBYTE)hIl2Cpp + CDEINANDLMP_DCLMGPCCPKO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
