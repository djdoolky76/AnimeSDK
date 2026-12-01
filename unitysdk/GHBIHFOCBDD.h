#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLAOHFBJAJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHBIHFOCBDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GHBIHFOCBDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GHBIHFOCBDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817560)
#define GHBIHFOCBDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHBIHFOCBDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8175A0)
#define GHBIHFOCBDD_JOLHGPKJGCE_1_OFFSET UNITYSDK_OFFSET(0x16DF3B10)
#define GHBIHFOCBDD_JOLHGPKJGCE_OFFSET UNITYSDK_OFFSET(0x16DF3AA0)
#define GHBIHFOCBDD___INIT_OFFSET UNITYSDK_OFFSET(0x817540)

inline static constexpr unsigned int GHBIHFOCBDD_TypeDefinitionIndex = 17586;

struct alignas(8) GHBIHFOCBDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBIHFOCBDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GHBIHFOCBDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHBIHFOCBDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLAOHFBJAJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLAOHFBJAJL&))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GHBIHFOCBDD JOLHGPKJGCE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHBIHFOCBDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_JOLHGPKJGCE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GHBIHFOCBDD JOLHGPKJGCE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GHBIHFOCBDD CCPFNEJPEPE)
	{
		return ((::GHBIHFOCBDD(*)(::FlatBuffers::ByteBuffer*, ::GHBIHFOCBDD))((::PBYTE)hIl2Cpp + GHBIHFOCBDD_JOLHGPKJGCE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
