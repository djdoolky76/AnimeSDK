#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LPNBLCKMDJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBGHKJLJLOF_AGPCFPOKHIP_1_OFFSET UNITYSDK_OFFSET(0x1DA2D850)
#define PBGHKJLJLOF_AGPCFPOKHIP_OFFSET UNITYSDK_OFFSET(0x1DA2D7F0)
#define PBGHKJLJLOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PBGHKJLJLOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PBGHKJLJLOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4D10)
#define PBGHKJLJLOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBGHKJLJLOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4D50)
#define PBGHKJLJLOF___INIT_OFFSET UNITYSDK_OFFSET(0x8A4CF0)

inline static constexpr unsigned int PBGHKJLJLOF_TypeDefinitionIndex = 11187;

struct alignas(8) PBGHKJLJLOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBGHKJLJLOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PBGHKJLJLOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBGHKJLJLOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PBGHKJLJLOF AGPCFPOKHIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PBGHKJLJLOF CCPFNEJPEPE)
	{
		return ((::PBGHKJLJLOF(*)(::FlatBuffers::ByteBuffer*, ::PBGHKJLJLOF))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_AGPCFPOKHIP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PBGHKJLJLOF AGPCFPOKHIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBGHKJLJLOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_AGPCFPOKHIP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LPNBLCKMDJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPNBLCKMDJM&))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGHKJLJLOF_ELHEGLOJKPK_OFFSET))(this);
	}
};
