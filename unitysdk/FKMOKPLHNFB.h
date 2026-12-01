#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EHLHBIOGFJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKMOKPLHNFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKMOKPLHNFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKMOKPLHNFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817250)
#define FKMOKPLHNFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKMOKPLHNFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817290)
#define FKMOKPLHNFB_OEIMGNCDONE_1_OFFSET UNITYSDK_OFFSET(0x16DE98D0)
#define FKMOKPLHNFB_OEIMGNCDONE_OFFSET UNITYSDK_OFFSET(0x16DE9860)
#define FKMOKPLHNFB___INIT_OFFSET UNITYSDK_OFFSET(0x817230)

inline static constexpr unsigned int FKMOKPLHNFB_TypeDefinitionIndex = 14436;

struct alignas(8) FKMOKPLHNFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMOKPLHNFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FKMOKPLHNFB OEIMGNCDONE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMOKPLHNFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_OEIMGNCDONE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FKMOKPLHNFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMOKPLHNFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EHLHBIOGFJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EHLHBIOGFJD&))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FKMOKPLHNFB OEIMGNCDONE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKMOKPLHNFB CCPFNEJPEPE)
	{
		return ((::FKMOKPLHNFB(*)(::FlatBuffers::ByteBuffer*, ::FKMOKPLHNFB))((::PBYTE)hIl2Cpp + FKMOKPLHNFB_OEIMGNCDONE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
