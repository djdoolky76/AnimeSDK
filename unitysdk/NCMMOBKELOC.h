#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOEIENMGMMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCMMOBKELOC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCMMOBKELOC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCMMOBKELOC_FINJALFNLNN_1_OFFSET UNITYSDK_OFFSET(0x18C4A4D0)
#define NCMMOBKELOC_FINJALFNLNN_OFFSET UNITYSDK_OFFSET(0x18C4A470)
#define NCMMOBKELOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857E60)
#define NCMMOBKELOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCMMOBKELOC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857E50)
#define NCMMOBKELOC___INIT_OFFSET UNITYSDK_OFFSET(0x857E30)

inline static constexpr unsigned int NCMMOBKELOC_TypeDefinitionIndex = 11778;

struct alignas(8) NCMMOBKELOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCMMOBKELOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCMMOBKELOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCMMOBKELOC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NCMMOBKELOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCMMOBKELOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCMMOBKELOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NCMMOBKELOC FINJALFNLNN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCMMOBKELOC CCPFNEJPEPE)
	{
		return ((::NCMMOBKELOC(*)(::FlatBuffers::ByteBuffer*, ::NCMMOBKELOC))((::PBYTE)hIl2Cpp + NCMMOBKELOC_FINJALFNLNN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCMMOBKELOC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NCMMOBKELOC FINJALFNLNN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCMMOBKELOC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCMMOBKELOC_FINJALFNLNN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOEIENMGMMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOEIENMGMMC&))((::PBYTE)hIl2Cpp + NCMMOBKELOC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
