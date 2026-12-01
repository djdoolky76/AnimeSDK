#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKANIFFHKKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJIKCKJDNOD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJIKCKJDNOD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJIKCKJDNOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CF00)
#define MJIKCKJDNOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJIKCKJDNOD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CEF0)
#define MJIKCKJDNOD_JNADDCHBGFO_1_OFFSET UNITYSDK_OFFSET(0x1E7A8310)
#define MJIKCKJDNOD_JNADDCHBGFO_OFFSET UNITYSDK_OFFSET(0x1E7A8210)
#define MJIKCKJDNOD___INIT_OFFSET UNITYSDK_OFFSET(0x92CED0)

inline static constexpr unsigned int MJIKCKJDNOD_TypeDefinitionIndex = 13811;

struct alignas(8) MJIKCKJDNOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJIKCKJDNOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MJIKCKJDNOD JNADDCHBGFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJIKCKJDNOD CCPFNEJPEPE)
	{
		return ((::MJIKCKJDNOD(*)(::FlatBuffers::ByteBuffer*, ::MJIKCKJDNOD))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_JNADDCHBGFO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MJIKCKJDNOD JNADDCHBGFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJIKCKJDNOD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_JNADDCHBGFO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKANIFFHKKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKANIFFHKKO&))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MJIKCKJDNOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJIKCKJDNOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJIKCKJDNOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
