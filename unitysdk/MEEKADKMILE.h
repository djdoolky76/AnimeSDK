#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLFHPBMPMIF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEEKADKMILE_AHKHNPAODCK_1_OFFSET UNITYSDK_OFFSET(0x1E0BD7D0)
#define MEEKADKMILE_AHKHNPAODCK_OFFSET UNITYSDK_OFFSET(0x1E0BD760)
#define MEEKADKMILE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEEKADKMILE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEEKADKMILE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5980)
#define MEEKADKMILE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEEKADKMILE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5970)
#define MEEKADKMILE___INIT_OFFSET UNITYSDK_OFFSET(0x8D5950)

inline static constexpr unsigned int MEEKADKMILE_TypeDefinitionIndex = 13487;

struct alignas(8) MEEKADKMILE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEKADKMILE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEEKADKMILE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEKADKMILE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MEEKADKMILE AHKHNPAODCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEEKADKMILE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEEKADKMILE_AHKHNPAODCK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEKADKMILE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLFHPBMPMIF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFHPBMPMIF&))((::PBYTE)hIl2Cpp + MEEKADKMILE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MEEKADKMILE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEEKADKMILE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEEKADKMILE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MEEKADKMILE AHKHNPAODCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEEKADKMILE CCPFNEJPEPE)
	{
		return ((::MEEKADKMILE(*)(::FlatBuffers::ByteBuffer*, ::MEEKADKMILE))((::PBYTE)hIl2Cpp + MEEKADKMILE_AHKHNPAODCK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
