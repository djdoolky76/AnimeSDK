#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECGIGLEJBNJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APABHFDKPPN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APABHFDKPPN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APABHFDKPPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1880)
#define APABHFDKPPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APABHFDKPPN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D18C0)
#define APABHFDKPPN_IPPHFNBHPNO_1_OFFSET UNITYSDK_OFFSET(0x1527C2D0)
#define APABHFDKPPN_IPPHFNBHPNO_OFFSET UNITYSDK_OFFSET(0x1527C260)
#define APABHFDKPPN___INIT_OFFSET UNITYSDK_OFFSET(0x7D1860)

inline static constexpr unsigned int APABHFDKPPN_TypeDefinitionIndex = 11723;

struct alignas(8) APABHFDKPPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APABHFDKPPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APABHFDKPPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::APABHFDKPPN IPPHFNBHPNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APABHFDKPPN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APABHFDKPPN_IPPHFNBHPNO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::APABHFDKPPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APABHFDKPPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APABHFDKPPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECGIGLEJBNJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECGIGLEJBNJ&))((::PBYTE)hIl2Cpp + APABHFDKPPN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::APABHFDKPPN IPPHFNBHPNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APABHFDKPPN CCPFNEJPEPE)
	{
		return ((::APABHFDKPPN(*)(::FlatBuffers::ByteBuffer*, ::APABHFDKPPN))((::PBYTE)hIl2Cpp + APABHFDKPPN_IPPHFNBHPNO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APABHFDKPPN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APABHFDKPPN_IGEMJOIFLJN_OFFSET))(this);
	}
};
