#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HALPCKDMONN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGACCCCDLCJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EGACCCCDLCJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGACCCCDLCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84FAF0)
#define EGACCCCDLCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGACCCCDLCJ_HIFPEIGFMPB_1_OFFSET UNITYSDK_OFFSET(0x18623830)
#define EGACCCCDLCJ_HIFPEIGFMPB_OFFSET UNITYSDK_OFFSET(0x186237C0)
#define EGACCCCDLCJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84FB30)
#define EGACCCCDLCJ___INIT_OFFSET UNITYSDK_OFFSET(0x84FAD0)

inline static constexpr unsigned int EGACCCCDLCJ_TypeDefinitionIndex = 17874;

struct alignas(8) EGACCCCDLCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGACCCCDLCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGACCCCDLCJ HIFPEIGFMPB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGACCCCDLCJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_HIFPEIGFMPB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EGACCCCDLCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGACCCCDLCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HALPCKDMONN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HALPCKDMONN&))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EGACCCCDLCJ HIFPEIGFMPB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGACCCCDLCJ CCPFNEJPEPE)
	{
		return ((::EGACCCCDLCJ(*)(::FlatBuffers::ByteBuffer*, ::EGACCCCDLCJ))((::PBYTE)hIl2Cpp + EGACCCCDLCJ_HIFPEIGFMPB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
