#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GOIOBANBINA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNDJEBCBCLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNDJEBCBCLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNDJEBCBCLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A160)
#define KNDJEBCBCLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNDJEBCBCLO_IEOPGCAPPIJ_1_OFFSET UNITYSDK_OFFSET(0x1771D040)
#define KNDJEBCBCLO_IEOPGCAPPIJ_OFFSET UNITYSDK_OFFSET(0x1771CFD0)
#define KNDJEBCBCLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A150)
#define KNDJEBCBCLO___INIT_OFFSET UNITYSDK_OFFSET(0x82A130)

inline static constexpr unsigned int KNDJEBCBCLO_TypeDefinitionIndex = 17723;

struct alignas(8) KNDJEBCBCLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNDJEBCBCLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KNDJEBCBCLO IEOPGCAPPIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNDJEBCBCLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_IEOPGCAPPIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNDJEBCBCLO IEOPGCAPPIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNDJEBCBCLO CCPFNEJPEPE)
	{
		return ((::KNDJEBCBCLO(*)(::FlatBuffers::ByteBuffer*, ::KNDJEBCBCLO))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_IEOPGCAPPIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GOIOBANBINA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GOIOBANBINA&))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KNDJEBCBCLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNDJEBCBCLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNDJEBCBCLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
