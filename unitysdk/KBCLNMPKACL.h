#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGKDIHAEMEL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBCLNMPKACL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KBCLNMPKACL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBCLNMPKACL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D3B0)
#define KBCLNMPKACL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBCLNMPKACL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D3F0)
#define KBCLNMPKACL_KKMIPLAOAAG_1_OFFSET UNITYSDK_OFFSET(0x18D566A0)
#define KBCLNMPKACL_KKMIPLAOAAG_OFFSET UNITYSDK_OFFSET(0x18D56630)
#define KBCLNMPKACL___INIT_OFFSET UNITYSDK_OFFSET(0x85D390)

inline static constexpr unsigned int KBCLNMPKACL_TypeDefinitionIndex = 9891;

struct alignas(8) KBCLNMPKACL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCLNMPKACL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBCLNMPKACL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KBCLNMPKACL KKMIPLAOAAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBCLNMPKACL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBCLNMPKACL_KKMIPLAOAAG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KBCLNMPKACL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBCLNMPKACL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBCLNMPKACL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCLNMPKACL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGKDIHAEMEL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGKDIHAEMEL&))((::PBYTE)hIl2Cpp + KBCLNMPKACL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KBCLNMPKACL KKMIPLAOAAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBCLNMPKACL CCPFNEJPEPE)
	{
		return ((::KBCLNMPKACL(*)(::FlatBuffers::ByteBuffer*, ::KBCLNMPKACL))((::PBYTE)hIl2Cpp + KBCLNMPKACL_KKMIPLAOAAG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCLNMPKACL_IGEMJOIFLJN_OFFSET))(this);
	}
};
