#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPPGNOMPDIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNBLFCOFDDI_EFFCNBIMDBD_1_OFFSET UNITYSDK_OFFSET(0x17446A50)
#define JNBLFCOFDDI_EFFCNBIMDBD_OFFSET UNITYSDK_OFFSET(0x17446950)
#define JNBLFCOFDDI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNBLFCOFDDI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNBLFCOFDDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8221F0)
#define JNBLFCOFDDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNBLFCOFDDI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822230)
#define JNBLFCOFDDI___INIT_OFFSET UNITYSDK_OFFSET(0x8221D0)

inline static constexpr unsigned int JNBLFCOFDDI_TypeDefinitionIndex = 16489;

struct alignas(8) JNBLFCOFDDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNBLFCOFDDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JNBLFCOFDDI EFFCNBIMDBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNBLFCOFDDI CCPFNEJPEPE)
	{
		return ((::JNBLFCOFDDI(*)(::FlatBuffers::ByteBuffer*, ::JNBLFCOFDDI))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_EFFCNBIMDBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JNBLFCOFDDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNBLFCOFDDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JNBLFCOFDDI EFFCNBIMDBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNBLFCOFDDI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_EFFCNBIMDBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPPGNOMPDIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPPGNOMPDIG&))((::PBYTE)hIl2Cpp + JNBLFCOFDDI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
