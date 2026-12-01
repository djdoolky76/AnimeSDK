#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLFNEHLJCGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMPEMBKFAMN_AGIIENNIICO_1_OFFSET UNITYSDK_OFFSET(0x18074CC0)
#define LMPEMBKFAMN_AGIIENNIICO_OFFSET UNITYSDK_OFFSET(0x18074C50)
#define LMPEMBKFAMN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMPEMBKFAMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMPEMBKFAMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8430E0)
#define LMPEMBKFAMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMPEMBKFAMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8430D0)
#define LMPEMBKFAMN___INIT_OFFSET UNITYSDK_OFFSET(0x8430B0)

inline static constexpr unsigned int LMPEMBKFAMN_TypeDefinitionIndex = 9694;

struct alignas(8) LMPEMBKFAMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPEMBKFAMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLFNEHLJCGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLFNEHLJCGM&))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LMPEMBKFAMN AGIIENNIICO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMPEMBKFAMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_AGIIENNIICO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMPEMBKFAMN AGIIENNIICO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMPEMBKFAMN CCPFNEJPEPE)
	{
		return ((::LMPEMBKFAMN(*)(::FlatBuffers::ByteBuffer*, ::LMPEMBKFAMN))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_AGIIENNIICO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LMPEMBKFAMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMPEMBKFAMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPEMBKFAMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
