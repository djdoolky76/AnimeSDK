#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGNIKDMAOBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGKOLKDGNIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LGKOLKDGNIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LGKOLKDGNIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FBB80)
#define LGKOLKDGNIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGKOLKDGNIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FBB70)
#define LGKOLKDGNIJ_KPNNAEMLJBE_1_OFFSET UNITYSDK_OFFSET(0x1638F3B0)
#define LGKOLKDGNIJ_KPNNAEMLJBE_OFFSET UNITYSDK_OFFSET(0x1638F2B0)
#define LGKOLKDGNIJ___INIT_OFFSET UNITYSDK_OFFSET(0x7FBB50)

inline static constexpr unsigned int LGKOLKDGNIJ_TypeDefinitionIndex = 14729;

struct alignas(8) LGKOLKDGNIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LGKOLKDGNIJ KPNNAEMLJBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LGKOLKDGNIJ CCPFNEJPEPE)
	{
		return ((::LGKOLKDGNIJ(*)(::FlatBuffers::ByteBuffer*, ::LGKOLKDGNIJ))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_KPNNAEMLJBE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LGKOLKDGNIJ KPNNAEMLJBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGKOLKDGNIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_KPNNAEMLJBE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LGKOLKDGNIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGKOLKDGNIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGNIKDMAOBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGNIKDMAOBF&))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKOLKDGNIJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
