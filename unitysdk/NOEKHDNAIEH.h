#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GJNFFHIGBKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOEKHDNAIEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOEKHDNAIEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOEKHDNAIEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C600)
#define NOEKHDNAIEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOEKHDNAIEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C640)
#define NOEKHDNAIEH_MOAJCIPLJHC_1_OFFSET UNITYSDK_OFFSET(0x1D545960)
#define NOEKHDNAIEH_MOAJCIPLJHC_OFFSET UNITYSDK_OFFSET(0x1D5458F0)
#define NOEKHDNAIEH___INIT_OFFSET UNITYSDK_OFFSET(0x89C5E0)

inline static constexpr unsigned int NOEKHDNAIEH_TypeDefinitionIndex = 12976;

struct alignas(8) NOEKHDNAIEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOEKHDNAIEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NOEKHDNAIEH MOAJCIPLJHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOEKHDNAIEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_MOAJCIPLJHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GJNFFHIGBKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GJNFFHIGBKD&))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NOEKHDNAIEH MOAJCIPLJHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOEKHDNAIEH CCPFNEJPEPE)
	{
		return ((::NOEKHDNAIEH(*)(::FlatBuffers::ByteBuffer*, ::NOEKHDNAIEH))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_MOAJCIPLJHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NOEKHDNAIEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOEKHDNAIEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEKHDNAIEH_IGEMJOIFLJN_OFFSET))(this);
	}
};
