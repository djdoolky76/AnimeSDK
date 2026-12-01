#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGOCKCHDIOH_CKMEAHMOEFL_1_OFFSET UNITYSDK_OFFSET(0x185E5110)
#define AGOCKCHDIOH_CKMEAHMOEFL_OFFSET UNITYSDK_OFFSET(0x185E5010)
#define AGOCKCHDIOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGOCKCHDIOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84DF70)
#define AGOCKCHDIOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGOCKCHDIOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84DF60)
#define AGOCKCHDIOH___INIT_OFFSET UNITYSDK_OFFSET(0x84DF40)

inline static constexpr unsigned int AGOCKCHDIOH_TypeDefinitionIndex = 10869;

struct alignas(8) AGOCKCHDIOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKCHDIOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGOCKCHDIOH CKMEAHMOEFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGOCKCHDIOH CCPFNEJPEPE)
	{
		return ((::AGOCKCHDIOH(*)(::FlatBuffers::ByteBuffer*, ::AGOCKCHDIOH))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_CKMEAHMOEFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AGOCKCHDIOH CKMEAHMOEFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGOCKCHDIOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_CKMEAHMOEFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AGOCKCHDIOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGOCKCHDIOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKCHDIOH_ELHEGLOJKPK_OFFSET))(this);
	}
};
