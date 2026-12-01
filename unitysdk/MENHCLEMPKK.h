#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LHFHLDJMPFN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MENHCLEMPKK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MENHCLEMPKK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MENHCLEMPKK_FBIPDEBKMCL_1_OFFSET UNITYSDK_OFFSET(0x1AB69DF0)
#define MENHCLEMPKK_FBIPDEBKMCL_OFFSET UNITYSDK_OFFSET(0x1AB69D90)
#define MENHCLEMPKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E5C0)
#define MENHCLEMPKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MENHCLEMPKK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E5B0)
#define MENHCLEMPKK___INIT_OFFSET UNITYSDK_OFFSET(0x87E590)

inline static constexpr unsigned int MENHCLEMPKK_TypeDefinitionIndex = 11445;

struct alignas(8) MENHCLEMPKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MENHCLEMPKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MENHCLEMPKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MENHCLEMPKK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MENHCLEMPKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MENHCLEMPKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MENHCLEMPKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MENHCLEMPKK FBIPDEBKMCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MENHCLEMPKK CCPFNEJPEPE)
	{
		return ((::MENHCLEMPKK(*)(::FlatBuffers::ByteBuffer*, ::MENHCLEMPKK))((::PBYTE)hIl2Cpp + MENHCLEMPKK_FBIPDEBKMCL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MENHCLEMPKK FBIPDEBKMCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MENHCLEMPKK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MENHCLEMPKK_FBIPDEBKMCL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LHFHLDJMPFN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHFHLDJMPFN&))((::PBYTE)hIl2Cpp + MENHCLEMPKK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENHCLEMPKK_ELHEGLOJKPK_OFFSET))(this);
	}
};
