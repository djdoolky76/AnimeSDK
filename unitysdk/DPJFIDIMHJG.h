#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPJFIDIMHJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPJFIDIMHJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EEF0)
#define DPJFIDIMHJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPJFIDIMHJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EEE0)
#define DPJFIDIMHJG_LBKILAIPOPJ_1_OFFSET UNITYSDK_OFFSET(0x17F93D10)
#define DPJFIDIMHJG_LBKILAIPOPJ_OFFSET UNITYSDK_OFFSET(0x17F93CB0)
#define DPJFIDIMHJG___INIT_OFFSET UNITYSDK_OFFSET(0x83EEC0)

inline static constexpr unsigned int DPJFIDIMHJG_TypeDefinitionIndex = 15154;

struct alignas(8) DPJFIDIMHJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPJFIDIMHJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DPJFIDIMHJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPJFIDIMHJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DPJFIDIMHJG LBKILAIPOPJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPJFIDIMHJG CCPFNEJPEPE)
	{
		return ((::DPJFIDIMHJG(*)(::FlatBuffers::ByteBuffer*, ::DPJFIDIMHJG))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_LBKILAIPOPJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DPJFIDIMHJG LBKILAIPOPJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPJFIDIMHJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPJFIDIMHJG_LBKILAIPOPJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
