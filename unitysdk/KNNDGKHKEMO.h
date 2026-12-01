#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBKANPMBAJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNNDGKHKEMO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNNDGKHKEMO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNNDGKHKEMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80AB10)
#define KNNDGKHKEMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNNDGKHKEMO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80AB00)
#define KNNDGKHKEMO_IHIKGPNPNFE_1_OFFSET UNITYSDK_OFFSET(0x16967C70)
#define KNNDGKHKEMO_IHIKGPNPNFE_OFFSET UNITYSDK_OFFSET(0x16967C00)
#define KNNDGKHKEMO___INIT_OFFSET UNITYSDK_OFFSET(0x80AAE0)

inline static constexpr unsigned int KNNDGKHKEMO_TypeDefinitionIndex = 16244;

struct alignas(8) KNNDGKHKEMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNDGKHKEMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KNNDGKHKEMO IHIKGPNPNFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNNDGKHKEMO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_IHIKGPNPNFE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KNNDGKHKEMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNNDGKHKEMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBKANPMBAJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBKANPMBAJM&))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KNNDGKHKEMO IHIKGPNPNFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNNDGKHKEMO CCPFNEJPEPE)
	{
		return ((::KNNDGKHKEMO(*)(::FlatBuffers::ByteBuffer*, ::KNNDGKHKEMO))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_IHIKGPNPNFE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNDGKHKEMO_ELHEGLOJKPK_OFFSET))(this);
	}
};
