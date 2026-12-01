#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNENJMCIBDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPMCGMKJPPG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IPMCGMKJPPG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IPMCGMKJPPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3580)
#define IPMCGMKJPPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPMCGMKJPPG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3570)
#define IPMCGMKJPPG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E35C0)
#define IPMCGMKJPPG_PPIKIJGJLEE_1_OFFSET UNITYSDK_OFFSET(0x158BC420)
#define IPMCGMKJPPG_PPIKIJGJLEE_OFFSET UNITYSDK_OFFSET(0x158BC3B0)
#define IPMCGMKJPPG___INIT_OFFSET UNITYSDK_OFFSET(0x7E3550)

inline static constexpr unsigned int IPMCGMKJPPG_TypeDefinitionIndex = 10172;

struct alignas(8) IPMCGMKJPPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPMCGMKJPPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IPMCGMKJPPG PPIKIJGJLEE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPMCGMKJPPG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_PPIKIJGJLEE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NNENJMCIBDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNENJMCIBDG&))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IPMCGMKJPPG PPIKIJGJLEE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IPMCGMKJPPG CCPFNEJPEPE)
	{
		return ((::IPMCGMKJPPG(*)(::FlatBuffers::ByteBuffer*, ::IPMCGMKJPPG))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_PPIKIJGJLEE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NNENJMCIBDG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNENJMCIBDG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IPMCGMKJPPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPMCGMKJPPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMCGMKJPPG_IGEMJOIFLJN_OFFSET))(this);
	}
};
