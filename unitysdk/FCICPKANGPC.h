#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHFGKJGIKPK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCICPKANGPC_BIIJHCCFOLK_1_OFFSET UNITYSDK_OFFSET(0x168B7820)
#define FCICPKANGPC_BIIJHCCFOLK_OFFSET UNITYSDK_OFFSET(0x168B77B0)
#define FCICPKANGPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCICPKANGPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCICPKANGPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807A70)
#define FCICPKANGPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCICPKANGPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807AC0)
#define FCICPKANGPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807AB0)
#define FCICPKANGPC___INIT_OFFSET UNITYSDK_OFFSET(0x807A50)

inline static constexpr unsigned int FCICPKANGPC_TypeDefinitionIndex = 15018;

struct alignas(8) FCICPKANGPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCICPKANGPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCICPKANGPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FCICPKANGPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCICPKANGPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCICPKANGPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCICPKANGPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FCICPKANGPC BIIJHCCFOLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCICPKANGPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCICPKANGPC_BIIJHCCFOLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MHFGKJGIKPK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHFGKJGIKPK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FCICPKANGPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCICPKANGPC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MHFGKJGIKPK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHFGKJGIKPK&))((::PBYTE)hIl2Cpp + FCICPKANGPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FCICPKANGPC BIIJHCCFOLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCICPKANGPC CCPFNEJPEPE)
	{
		return ((::FCICPKANGPC(*)(::FlatBuffers::ByteBuffer*, ::FCICPKANGPC))((::PBYTE)hIl2Cpp + FCICPKANGPC_BIIJHCCFOLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
