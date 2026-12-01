#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFNHIJPDDAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLNKDDLDHIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLNKDDLDHIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLNKDDLDHIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886440)
#define KLNKDDLDHIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLNKDDLDHIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x886480)
#define KLNKDDLDHIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886490)
#define KLNKDDLDHIA_MNKIFDBNJME_1_OFFSET UNITYSDK_OFFSET(0x1BB6EDB0)
#define KLNKDDLDHIA_MNKIFDBNJME_OFFSET UNITYSDK_OFFSET(0x1BB6EB50)
#define KLNKDDLDHIA___INIT_OFFSET UNITYSDK_OFFSET(0x886420)

inline static constexpr unsigned int KLNKDDLDHIA_TypeDefinitionIndex = 16342;

struct alignas(8) KLNKDDLDHIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLNKDDLDHIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFNHIJPDDAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFNHIJPDDAA&))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KLNKDDLDHIA MNKIFDBNJME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLNKDDLDHIA CCPFNEJPEPE)
	{
		return ((::KLNKDDLDHIA(*)(::FlatBuffers::ByteBuffer*, ::KLNKDDLDHIA))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_MNKIFDBNJME_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KLNKDDLDHIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLNKDDLDHIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LFNHIJPDDAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFNHIJPDDAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KLNKDDLDHIA MNKIFDBNJME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLNKDDLDHIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_MNKIFDBNJME_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKDDLDHIA_ELHEGLOJKPK_OFFSET))(this);
	}
};
