#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NOLOKEDJAGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EENOFDMBFPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EENOFDMBFPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EENOFDMBFPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836360)
#define EENOFDMBFPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EENOFDMBFPI_GGMGNDNBGMP_1_OFFSET UNITYSDK_OFFSET(0x17AFF8B0)
#define EENOFDMBFPI_GGMGNDNBGMP_OFFSET UNITYSDK_OFFSET(0x17AFF840)
#define EENOFDMBFPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8363A0)
#define EENOFDMBFPI___INIT_OFFSET UNITYSDK_OFFSET(0x836340)

inline static constexpr unsigned int EENOFDMBFPI_TypeDefinitionIndex = 10352;

struct alignas(8) EENOFDMBFPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENOFDMBFPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EENOFDMBFPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NOLOKEDJAGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOLOKEDJAGH&))((::PBYTE)hIl2Cpp + EENOFDMBFPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EENOFDMBFPI GGMGNDNBGMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EENOFDMBFPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EENOFDMBFPI_GGMGNDNBGMP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EENOFDMBFPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EENOFDMBFPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EENOFDMBFPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EENOFDMBFPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENOFDMBFPI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EENOFDMBFPI GGMGNDNBGMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EENOFDMBFPI CCPFNEJPEPE)
	{
		return ((::EENOFDMBFPI(*)(::FlatBuffers::ByteBuffer*, ::EENOFDMBFPI))((::PBYTE)hIl2Cpp + EENOFDMBFPI_GGMGNDNBGMP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
