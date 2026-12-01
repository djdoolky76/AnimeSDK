#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DIJMDJPFGKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEKLAJHFNLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HEKLAJHFNLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEKLAJHFNLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809AA0)
#define HEKLAJHFNLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEKLAJHFNLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809A90)
#define HEKLAJHFNLD_IIMKPAAIAPO_1_OFFSET UNITYSDK_OFFSET(0x16940160)
#define HEKLAJHFNLD_IIMKPAAIAPO_OFFSET UNITYSDK_OFFSET(0x169400F0)
#define HEKLAJHFNLD___INIT_OFFSET UNITYSDK_OFFSET(0x809A70)

inline static constexpr unsigned int HEKLAJHFNLD_TypeDefinitionIndex = 13478;

struct alignas(8) HEKLAJHFNLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKLAJHFNLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HEKLAJHFNLD IIMKPAAIAPO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEKLAJHFNLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_IIMKPAAIAPO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HEKLAJHFNLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEKLAJHFNLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HEKLAJHFNLD IIMKPAAIAPO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEKLAJHFNLD CCPFNEJPEPE)
	{
		return ((::HEKLAJHFNLD(*)(::FlatBuffers::ByteBuffer*, ::HEKLAJHFNLD))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_IIMKPAAIAPO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DIJMDJPFGKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DIJMDJPFGKD&))((::PBYTE)hIl2Cpp + HEKLAJHFNLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
