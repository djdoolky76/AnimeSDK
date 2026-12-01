#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DBBHJIKHPMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLPICMIPIOH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JLPICMIPIOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JLPICMIPIOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8299F0)
#define JLPICMIPIOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLPICMIPIOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829A30)
#define JLPICMIPIOH_PJBMALMFKLL_1_OFFSET UNITYSDK_OFFSET(0x177103F0)
#define JLPICMIPIOH_PJBMALMFKLL_OFFSET UNITYSDK_OFFSET(0x17710380)
#define JLPICMIPIOH___INIT_OFFSET UNITYSDK_OFFSET(0x8299D0)

inline static constexpr unsigned int JLPICMIPIOH_TypeDefinitionIndex = 10987;

struct alignas(8) JLPICMIPIOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPICMIPIOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPICMIPIOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JLPICMIPIOH PJBMALMFKLL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLPICMIPIOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPICMIPIOH_PJBMALMFKLL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPICMIPIOH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DBBHJIKHPMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBBHJIKHPMI&))((::PBYTE)hIl2Cpp + JLPICMIPIOH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JLPICMIPIOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLPICMIPIOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLPICMIPIOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JLPICMIPIOH PJBMALMFKLL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JLPICMIPIOH CCPFNEJPEPE)
	{
		return ((::JLPICMIPIOH(*)(::FlatBuffers::ByteBuffer*, ::JLPICMIPIOH))((::PBYTE)hIl2Cpp + JLPICMIPIOH_PJBMALMFKLL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPICMIPIOH_IGEMJOIFLJN_OFFSET))(this);
	}
};
