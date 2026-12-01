#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFJPDCKOLKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBNNDOINFJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LBNNDOINFJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LBNNDOINFJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842D70)
#define LBNNDOINFJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBNNDOINFJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842D60)
#define LBNNDOINFJL_JFBGKAGFLEM_1_OFFSET UNITYSDK_OFFSET(0x1806F110)
#define LBNNDOINFJL_JFBGKAGFLEM_OFFSET UNITYSDK_OFFSET(0x1806F0B0)
#define LBNNDOINFJL___INIT_OFFSET UNITYSDK_OFFSET(0x842D40)

inline static constexpr unsigned int LBNNDOINFJL_TypeDefinitionIndex = 11541;

struct alignas(8) LBNNDOINFJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNNDOINFJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBNNDOINFJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFJPDCKOLKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFJPDCKOLKK&))((::PBYTE)hIl2Cpp + LBNNDOINFJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNNDOINFJL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNNDOINFJL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LBNNDOINFJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBNNDOINFJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBNNDOINFJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LBNNDOINFJL JFBGKAGFLEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LBNNDOINFJL CCPFNEJPEPE)
	{
		return ((::LBNNDOINFJL(*)(::FlatBuffers::ByteBuffer*, ::LBNNDOINFJL))((::PBYTE)hIl2Cpp + LBNNDOINFJL_JFBGKAGFLEM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LBNNDOINFJL JFBGKAGFLEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBNNDOINFJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBNNDOINFJL_JFBGKAGFLEM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
