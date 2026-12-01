#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIAMDFJOCGA_CDADLLMKCBF_1_OFFSET UNITYSDK_OFFSET(0x19363110)
#define FIAMDFJOCGA_CDADLLMKCBF_OFFSET UNITYSDK_OFFSET(0x193630A0)
#define FIAMDFJOCGA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIAMDFJOCGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F5B0)
#define FIAMDFJOCGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIAMDFJOCGA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F5A0)
#define FIAMDFJOCGA___INIT_OFFSET UNITYSDK_OFFSET(0x86F580)

inline static constexpr unsigned int FIAMDFJOCGA_TypeDefinitionIndex = 9710;

struct alignas(8) FIAMDFJOCGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIAMDFJOCGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FIAMDFJOCGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIAMDFJOCGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FIAMDFJOCGA CDADLLMKCBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIAMDFJOCGA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_CDADLLMKCBF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FIAMDFJOCGA CDADLLMKCBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIAMDFJOCGA CCPFNEJPEPE)
	{
		return ((::FIAMDFJOCGA(*)(::FlatBuffers::ByteBuffer*, ::FIAMDFJOCGA))((::PBYTE)hIl2Cpp + FIAMDFJOCGA_CDADLLMKCBF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
