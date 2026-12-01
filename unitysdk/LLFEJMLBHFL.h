#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPKKDLOJEMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLFEJMLBHFL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LLFEJMLBHFL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LLFEJMLBHFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8534B0)
#define LLFEJMLBHFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLFEJMLBHFL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8534F0)
#define LLFEJMLBHFL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8534A0)
#define LLFEJMLBHFL_JHEIGMOJKJJ_1_OFFSET UNITYSDK_OFFSET(0x188F9120)
#define LLFEJMLBHFL_JHEIGMOJKJJ_OFFSET UNITYSDK_OFFSET(0x18929640)
#define LLFEJMLBHFL___INIT_OFFSET UNITYSDK_OFFSET(0x853480)

inline static constexpr unsigned int LLFEJMLBHFL_TypeDefinitionIndex = 11729;

struct alignas(8) LLFEJMLBHFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLFEJMLBHFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LLFEJMLBHFL JHEIGMOJKJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LLFEJMLBHFL CCPFNEJPEPE)
	{
		return ((::LLFEJMLBHFL(*)(::FlatBuffers::ByteBuffer*, ::LLFEJMLBHFL))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_JHEIGMOJKJJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LLFEJMLBHFL JHEIGMOJKJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLFEJMLBHFL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_JHEIGMOJKJJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LLFEJMLBHFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLFEJMLBHFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPKKDLOJEMO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPKKDLOJEMO&, ::System::Int32&))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPKKDLOJEMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPKKDLOJEMO&))((::PBYTE)hIl2Cpp + LLFEJMLBHFL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
