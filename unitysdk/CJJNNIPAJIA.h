#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGLIAPDHENM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJJNNIPAJIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJJNNIPAJIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJJNNIPAJIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EC20)
#define CJJNNIPAJIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJJNNIPAJIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EC60)
#define CJJNNIPAJIA_PFFPHKCPFOI_1_OFFSET UNITYSDK_OFFSET(0x18605CA0)
#define CJJNNIPAJIA_PFFPHKCPFOI_OFFSET UNITYSDK_OFFSET(0x18605BA0)
#define CJJNNIPAJIA___INIT_OFFSET UNITYSDK_OFFSET(0x84EC00)

inline static constexpr unsigned int CJJNNIPAJIA_TypeDefinitionIndex = 12652;

struct alignas(8) CJJNNIPAJIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJNNIPAJIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CJJNNIPAJIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJJNNIPAJIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CJJNNIPAJIA PFFPHKCPFOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJJNNIPAJIA CCPFNEJPEPE)
	{
		return ((::CJJNNIPAJIA(*)(::FlatBuffers::ByteBuffer*, ::CJJNNIPAJIA))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_PFFPHKCPFOI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGLIAPDHENM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGLIAPDHENM&))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CJJNNIPAJIA PFFPHKCPFOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJJNNIPAJIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJNNIPAJIA_PFFPHKCPFOI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
