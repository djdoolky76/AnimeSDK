#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHCDPABBMOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INIHOPMEMCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define INIHOPMEMCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define INIHOPMEMCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849090)
#define INIHOPMEMCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define INIHOPMEMCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849080)
#define INIHOPMEMCD_OBLOADDFAOK_1_OFFSET UNITYSDK_OFFSET(0x182417F0)
#define INIHOPMEMCD_OBLOADDFAOK_OFFSET UNITYSDK_OFFSET(0x18241650)
#define INIHOPMEMCD___INIT_OFFSET UNITYSDK_OFFSET(0x849060)

inline static constexpr unsigned int INIHOPMEMCD_TypeDefinitionIndex = 12404;

struct alignas(8) INIHOPMEMCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + INIHOPMEMCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INIHOPMEMCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::INIHOPMEMCD OBLOADDFAOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::INIHOPMEMCD CCPFNEJPEPE)
	{
		return ((::INIHOPMEMCD(*)(::FlatBuffers::ByteBuffer*, ::INIHOPMEMCD))((::PBYTE)hIl2Cpp + INIHOPMEMCD_OBLOADDFAOK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INIHOPMEMCD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHCDPABBMOG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHCDPABBMOG&))((::PBYTE)hIl2Cpp + INIHOPMEMCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::INIHOPMEMCD OBLOADDFAOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INIHOPMEMCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INIHOPMEMCD_OBLOADDFAOK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INIHOPMEMCD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::INIHOPMEMCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INIHOPMEMCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INIHOPMEMCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
