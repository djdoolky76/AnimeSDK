#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APLKKGIMALD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APLKKGIMALD_FBLPNHINJLJ_1_OFFSET UNITYSDK_OFFSET(0x1909D050)
#define APLKKGIMALD_FBLPNHINJLJ_OFFSET UNITYSDK_OFFSET(0x1909CFE0)
#define APLKKGIMALD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86AF60)
#define APLKKGIMALD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APLKKGIMALD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86AF50)
#define APLKKGIMALD___INIT_OFFSET UNITYSDK_OFFSET(0x86AF30)

inline static constexpr unsigned int APLKKGIMALD_TypeDefinitionIndex = 16192;

struct alignas(8) APLKKGIMALD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APLKKGIMALD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APLKKGIMALD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::APLKKGIMALD FBLPNHINJLJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APLKKGIMALD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APLKKGIMALD_FBLPNHINJLJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APLKKGIMALD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APLKKGIMALD FBLPNHINJLJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APLKKGIMALD CCPFNEJPEPE)
	{
		return ((::APLKKGIMALD(*)(::FlatBuffers::ByteBuffer*, ::APLKKGIMALD))((::PBYTE)hIl2Cpp + APLKKGIMALD_FBLPNHINJLJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APLKKGIMALD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::APLKKGIMALD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APLKKGIMALD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APLKKGIMALD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
