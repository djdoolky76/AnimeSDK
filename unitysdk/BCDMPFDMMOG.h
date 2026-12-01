#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFGALNMPAEO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCDMPFDMMOG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BCDMPFDMMOG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCDMPFDMMOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830950)
#define BCDMPFDMMOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCDMPFDMMOG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830990)
#define BCDMPFDMMOG_OMPKFNBHJGN_1_OFFSET UNITYSDK_OFFSET(0x1795CA90)
#define BCDMPFDMMOG_OMPKFNBHJGN_OFFSET UNITYSDK_OFFSET(0x1795C990)
#define BCDMPFDMMOG___INIT_OFFSET UNITYSDK_OFFSET(0x830930)

inline static constexpr unsigned int BCDMPFDMMOG_TypeDefinitionIndex = 11794;

struct alignas(8) BCDMPFDMMOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCDMPFDMMOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BCDMPFDMMOG OMPKFNBHJGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCDMPFDMMOG CCPFNEJPEPE)
	{
		return ((::BCDMPFDMMOG(*)(::FlatBuffers::ByteBuffer*, ::BCDMPFDMMOG))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_OMPKFNBHJGN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BCDMPFDMMOG OMPKFNBHJGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCDMPFDMMOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_OMPKFNBHJGN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BCDMPFDMMOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCDMPFDMMOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFGALNMPAEO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFGALNMPAEO&))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDMPFDMMOG_IGEMJOIFLJN_OFFSET))(this);
	}
};
