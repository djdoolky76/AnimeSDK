#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPLIPNIADEM.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOEIKOIABLE_BKFFOFPKBGK_1_OFFSET UNITYSDK_OFFSET(0x1BB7B950)
#define LOEIKOIABLE_BKFFOFPKBGK_OFFSET UNITYSDK_OFFSET(0x1BB7B8F0)
#define LOEIKOIABLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOEIKOIABLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886A20)
#define LOEIKOIABLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOEIKOIABLE_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define LOEIKOIABLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886A60)
#define LOEIKOIABLE___INIT_OFFSET UNITYSDK_OFFSET(0x886A00)

inline static constexpr unsigned int LOEIKOIABLE_TypeDefinitionIndex = 12602;

struct alignas(8) LOEIKOIABLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIKOIABLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOEIKOIABLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::IPLIPNIADEM> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IPLIPNIADEM>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOEIKOIABLE_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIKOIABLE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LOEIKOIABLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOEIKOIABLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOEIKOIABLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIKOIABLE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LOEIKOIABLE BKFFOFPKBGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOEIKOIABLE CCPFNEJPEPE)
	{
		return ((::LOEIKOIABLE(*)(::FlatBuffers::ByteBuffer*, ::LOEIKOIABLE))((::PBYTE)hIl2Cpp + LOEIKOIABLE_BKFFOFPKBGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LOEIKOIABLE BKFFOFPKBGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOEIKOIABLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOEIKOIABLE_BKFFOFPKBGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
