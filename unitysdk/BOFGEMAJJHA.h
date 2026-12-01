#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOFGEMAJJHA_EHGJKCJDBGK_1_OFFSET UNITYSDK_OFFSET(0x15345FD0)
#define BOFGEMAJJHA_EHGJKCJDBGK_OFFSET UNITYSDK_OFFSET(0x15345F60)
#define BOFGEMAJJHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BOFGEMAJJHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6710)
#define BOFGEMAJJHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOFGEMAJJHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6700)
#define BOFGEMAJJHA___INIT_OFFSET UNITYSDK_OFFSET(0x7D66E0)

inline static constexpr unsigned int BOFGEMAJJHA_TypeDefinitionIndex = 13519;

struct alignas(8) BOFGEMAJJHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOFGEMAJJHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BOFGEMAJJHA EHGJKCJDBGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOFGEMAJJHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_EHGJKCJDBGK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BOFGEMAJJHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOFGEMAJJHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BOFGEMAJJHA EHGJKCJDBGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BOFGEMAJJHA CCPFNEJPEPE)
	{
		return ((::BOFGEMAJJHA(*)(::FlatBuffers::ByteBuffer*, ::BOFGEMAJJHA))((::PBYTE)hIl2Cpp + BOFGEMAJJHA_EHGJKCJDBGK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
