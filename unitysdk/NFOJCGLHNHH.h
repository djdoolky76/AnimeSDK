#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOFFAFJIHAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFOJCGLHNHH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFOJCGLHNHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFOJCGLHNHH_EPOAEBFHNGJ_1_OFFSET UNITYSDK_OFFSET(0x1BB8CFD0)
#define NFOJCGLHNHH_EPOAEBFHNGJ_OFFSET UNITYSDK_OFFSET(0x1BB8CF60)
#define NFOJCGLHNHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8870F0)
#define NFOJCGLHNHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFOJCGLHNHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8870E0)
#define NFOJCGLHNHH___INIT_OFFSET UNITYSDK_OFFSET(0x8870C0)

inline static constexpr unsigned int NFOJCGLHNHH_TypeDefinitionIndex = 11706;

struct alignas(8) NFOJCGLHNHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOJCGLHNHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NFOJCGLHNHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFOJCGLHNHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFOJCGLHNHH EPOAEBFHNGJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFOJCGLHNHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_EPOAEBFHNGJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFOJCGLHNHH EPOAEBFHNGJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFOJCGLHNHH CCPFNEJPEPE)
	{
		return ((::NFOJCGLHNHH(*)(::FlatBuffers::ByteBuffer*, ::NFOJCGLHNHH))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_EPOAEBFHNGJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOFFAFJIHAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOFFAFJIHAI&))((::PBYTE)hIl2Cpp + NFOJCGLHNHH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
