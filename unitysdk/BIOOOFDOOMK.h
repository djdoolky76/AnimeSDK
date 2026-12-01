#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APILMMFCODC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIOOOFDOOMK_CAHOBDBDAGK_1_OFFSET UNITYSDK_OFFSET(0x149D1600)
#define BIOOOFDOOMK_CAHOBDBDAGK_OFFSET UNITYSDK_OFFSET(0x149D1500)
#define BIOOOFDOOMK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIOOOFDOOMK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIOOOFDOOMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9360)
#define BIOOOFDOOMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIOOOFDOOMK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B93A0)
#define BIOOOFDOOMK___INIT_OFFSET UNITYSDK_OFFSET(0x7B9340)

inline static constexpr unsigned int BIOOOFDOOMK_TypeDefinitionIndex = 10016;

struct alignas(8) BIOOOFDOOMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIOOOFDOOMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BIOOOFDOOMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIOOOFDOOMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BIOOOFDOOMK CAHOBDBDAGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIOOOFDOOMK CCPFNEJPEPE)
	{
		return ((::BIOOOFDOOMK(*)(::FlatBuffers::ByteBuffer*, ::BIOOOFDOOMK))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_CAHOBDBDAGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::APILMMFCODC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APILMMFCODC&))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BIOOOFDOOMK CAHOBDBDAGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIOOOFDOOMK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIOOOFDOOMK_CAHOBDBDAGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
