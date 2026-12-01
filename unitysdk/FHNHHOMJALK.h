#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IIMCPJEAMEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHNHHOMJALK_ANGOMBIGFIM_1_OFFSET UNITYSDK_OFFSET(0x174FB530)
#define FHNHHOMJALK_ANGOMBIGFIM_OFFSET UNITYSDK_OFFSET(0x174FB4C0)
#define FHNHHOMJALK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FHNHHOMJALK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHNHHOMJALK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826800)
#define FHNHHOMJALK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHNHHOMJALK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8267F0)
#define FHNHHOMJALK___INIT_OFFSET UNITYSDK_OFFSET(0x8267D0)

inline static constexpr unsigned int FHNHHOMJALK_TypeDefinitionIndex = 11492;

struct alignas(8) FHNHHOMJALK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNHHOMJALK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHNHHOMJALK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FHNHHOMJALK ANGOMBIGFIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHNHHOMJALK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHNHHOMJALK_ANGOMBIGFIM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNHHOMJALK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNHHOMJALK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FHNHHOMJALK ANGOMBIGFIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHNHHOMJALK CCPFNEJPEPE)
	{
		return ((::FHNHHOMJALK(*)(::FlatBuffers::ByteBuffer*, ::FHNHHOMJALK))((::PBYTE)hIl2Cpp + FHNHHOMJALK_ANGOMBIGFIM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IIMCPJEAMEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIMCPJEAMEN&))((::PBYTE)hIl2Cpp + FHNHHOMJALK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FHNHHOMJALK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHNHHOMJALK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHNHHOMJALK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
