#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFOFKIEPHEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFOFKIEPHEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E080)
#define BFOFKIEPHEH_FOHNEJFIBOK_1_OFFSET UNITYSDK_OFFSET(0x1932D140)
#define BFOFKIEPHEH_FOHNEJFIBOK_OFFSET UNITYSDK_OFFSET(0x1932D0D0)
#define BFOFKIEPHEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFOFKIEPHEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E070)
#define BFOFKIEPHEH___INIT_OFFSET UNITYSDK_OFFSET(0x86E050)

inline static constexpr unsigned int BFOFKIEPHEH_TypeDefinitionIndex = 16703;

struct alignas(8) BFOFKIEPHEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFOFKIEPHEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BFOFKIEPHEH FOHNEJFIBOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFOFKIEPHEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_FOHNEJFIBOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFOFKIEPHEH FOHNEJFIBOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFOFKIEPHEH CCPFNEJPEPE)
	{
		return ((::BFOFKIEPHEH(*)(::FlatBuffers::ByteBuffer*, ::BFOFKIEPHEH))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_FOHNEJFIBOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BFOFKIEPHEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFOFKIEPHEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFOFKIEPHEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
