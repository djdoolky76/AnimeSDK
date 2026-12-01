#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GPLDCBJGPGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JALKELMGHKP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JALKELMGHKP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JALKELMGHKP_EPFOAGDFMAN_1_OFFSET UNITYSDK_OFFSET(0x17439F10)
#define JALKELMGHKP_EPFOAGDFMAN_OFFSET UNITYSDK_OFFSET(0x17439E70)
#define JALKELMGHKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8219E0)
#define JALKELMGHKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JALKELMGHKP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8219D0)
#define JALKELMGHKP___INIT_OFFSET UNITYSDK_OFFSET(0x8219B0)

inline static constexpr unsigned int JALKELMGHKP_TypeDefinitionIndex = 9762;

struct alignas(8) JALKELMGHKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JALKELMGHKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JALKELMGHKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JALKELMGHKP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JALKELMGHKP EPFOAGDFMAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JALKELMGHKP CCPFNEJPEPE)
	{
		return ((::JALKELMGHKP(*)(::FlatBuffers::ByteBuffer*, ::JALKELMGHKP))((::PBYTE)hIl2Cpp + JALKELMGHKP_EPFOAGDFMAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JALKELMGHKP EPFOAGDFMAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JALKELMGHKP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JALKELMGHKP_EPFOAGDFMAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JALKELMGHKP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GPLDCBJGPGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPLDCBJGPGG&))((::PBYTE)hIl2Cpp + JALKELMGHKP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JALKELMGHKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JALKELMGHKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JALKELMGHKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
