#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFJCDOLCHFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFJCDOLCHFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB550)
#define KFJCDOLCHFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFJCDOLCHFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB590)
#define KFJCDOLCHFN_MGEIECHMNLC_1_OFFSET UNITYSDK_OFFSET(0x16387110)
#define KFJCDOLCHFN_MGEIECHMNLC_OFFSET UNITYSDK_OFFSET(0x16387050)
#define KFJCDOLCHFN___INIT_OFFSET UNITYSDK_OFFSET(0x7FB530)

inline static constexpr unsigned int KFJCDOLCHFN_TypeDefinitionIndex = 13438;

struct alignas(8) KFJCDOLCHFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJCDOLCHFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KFJCDOLCHFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFJCDOLCHFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KFJCDOLCHFN MGEIECHMNLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFJCDOLCHFN CCPFNEJPEPE)
	{
		return ((::KFJCDOLCHFN(*)(::FlatBuffers::ByteBuffer*, ::KFJCDOLCHFN))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_MGEIECHMNLC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KFJCDOLCHFN MGEIECHMNLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFJCDOLCHFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJCDOLCHFN_MGEIECHMNLC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
