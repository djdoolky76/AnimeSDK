#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DECPOCJIKDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DECPOCJIKDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D25D0)
#define DECPOCJIKDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DECPOCJIKDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2610)
#define DECPOCJIKDA_JEKBEGODOFG_1_OFFSET UNITYSDK_OFFSET(0x152946D0)
#define DECPOCJIKDA_JEKBEGODOFG_OFFSET UNITYSDK_OFFSET(0x15294660)
#define DECPOCJIKDA___INIT_OFFSET UNITYSDK_OFFSET(0x7D25B0)

inline static constexpr unsigned int DECPOCJIKDA_TypeDefinitionIndex = 9398;

struct alignas(8) DECPOCJIKDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPOCJIKDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DECPOCJIKDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DECPOCJIKDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DECPOCJIKDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DECPOCJIKDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPOCJIKDA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPOCJIKDA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DECPOCJIKDA JEKBEGODOFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DECPOCJIKDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DECPOCJIKDA_JEKBEGODOFG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DECPOCJIKDA JEKBEGODOFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DECPOCJIKDA CCPFNEJPEPE)
	{
		return ((::DECPOCJIKDA(*)(::FlatBuffers::ByteBuffer*, ::DECPOCJIKDA))((::PBYTE)hIl2Cpp + DECPOCJIKDA_JEKBEGODOFG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
