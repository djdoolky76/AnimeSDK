#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLPPGMKECPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOGDNAIACIK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOGDNAIACIK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOGDNAIACIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843750)
#define MOGDNAIACIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOGDNAIACIK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843790)
#define MOGDNAIACIK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843740)
#define MOGDNAIACIK_KJICHDCFKCL_1_OFFSET UNITYSDK_OFFSET(0x1807E4D0)
#define MOGDNAIACIK_KJICHDCFKCL_OFFSET UNITYSDK_OFFSET(0x1807E310)
#define MOGDNAIACIK___INIT_OFFSET UNITYSDK_OFFSET(0x843720)

inline static constexpr unsigned int MOGDNAIACIK_TypeDefinitionIndex = 15202;

struct alignas(8) MOGDNAIACIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGDNAIACIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGDNAIACIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGDNAIACIK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MOGDNAIACIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOGDNAIACIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGDNAIACIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLPPGMKECPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLPPGMKECPL&))((::PBYTE)hIl2Cpp + MOGDNAIACIK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MOGDNAIACIK KJICHDCFKCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOGDNAIACIK CCPFNEJPEPE)
	{
		return ((::MOGDNAIACIK(*)(::FlatBuffers::ByteBuffer*, ::MOGDNAIACIK))((::PBYTE)hIl2Cpp + MOGDNAIACIK_KJICHDCFKCL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGDNAIACIK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FLPPGMKECPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLPPGMKECPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOGDNAIACIK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MOGDNAIACIK KJICHDCFKCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOGDNAIACIK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGDNAIACIK_KJICHDCFKCL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
