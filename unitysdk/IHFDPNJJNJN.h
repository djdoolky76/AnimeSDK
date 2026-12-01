#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHFDPNJJNJN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHFDPNJJNJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A86E0)
#define IHFDPNJJNJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHFDPNJJNJN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8720)
#define IHFDPNJJNJN_LHGEKNKPDCN_1_OFFSET UNITYSDK_OFFSET(0x14557590)
#define IHFDPNJJNJN_LHGEKNKPDCN_OFFSET UNITYSDK_OFFSET(0x14557520)
#define IHFDPNJJNJN___INIT_OFFSET UNITYSDK_OFFSET(0x7A86C0)

inline static constexpr unsigned int IHFDPNJJNJN_TypeDefinitionIndex = 13605;

struct alignas(8) IHFDPNJJNJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFDPNJJNJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IHFDPNJJNJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHFDPNJJNJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IHFDPNJJNJN LHGEKNKPDCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHFDPNJJNJN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_LHGEKNKPDCN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IHFDPNJJNJN LHGEKNKPDCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHFDPNJJNJN CCPFNEJPEPE)
	{
		return ((::IHFDPNJJNJN(*)(::FlatBuffers::ByteBuffer*, ::IHFDPNJJNJN))((::PBYTE)hIl2Cpp + IHFDPNJJNJN_LHGEKNKPDCN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
