#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DNEACHDKKGE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCJENFPGGKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HCJENFPGGKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HCJENFPGGKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828A50)
#define HCJENFPGGKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCJENFPGGKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828A30)
#define HCJENFPGGKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828A40)
#define HCJENFPGGKN_MEEANIMLKJI_1_OFFSET UNITYSDK_OFFSET(0x176F3600)
#define HCJENFPGGKN_MEEANIMLKJI_OFFSET UNITYSDK_OFFSET(0x176F3590)
#define HCJENFPGGKN___INIT_OFFSET UNITYSDK_OFFSET(0x828A10)

inline static constexpr unsigned int HCJENFPGGKN_TypeDefinitionIndex = 16079;

struct alignas(8) HCJENFPGGKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJENFPGGKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCJENFPGGKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DNEACHDKKGE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DNEACHDKKGE&, ::System::Int32&))((::PBYTE)hIl2Cpp + HCJENFPGGKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJENFPGGKN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HCJENFPGGKN MEEANIMLKJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCJENFPGGKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCJENFPGGKN_MEEANIMLKJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DNEACHDKKGE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DNEACHDKKGE&))((::PBYTE)hIl2Cpp + HCJENFPGGKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJENFPGGKN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HCJENFPGGKN MEEANIMLKJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HCJENFPGGKN CCPFNEJPEPE)
	{
		return ((::HCJENFPGGKN(*)(::FlatBuffers::ByteBuffer*, ::HCJENFPGGKN))((::PBYTE)hIl2Cpp + HCJENFPGGKN_MEEANIMLKJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HCJENFPGGKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCJENFPGGKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCJENFPGGKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
