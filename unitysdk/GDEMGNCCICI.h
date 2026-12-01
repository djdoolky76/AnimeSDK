#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEHAHOOMPLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDEMGNCCICI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDEMGNCCICI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDEMGNCCICI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8112B0)
#define GDEMGNCCICI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDEMGNCCICI_HFLNLDNLBOE_1_OFFSET UNITYSDK_OFFSET(0x16C1B3D0)
#define GDEMGNCCICI_HFLNLDNLBOE_OFFSET UNITYSDK_OFFSET(0x16C1B230)
#define GDEMGNCCICI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8112F0)
#define GDEMGNCCICI___INIT_OFFSET UNITYSDK_OFFSET(0x811290)

inline static constexpr unsigned int GDEMGNCCICI_TypeDefinitionIndex = 15646;

struct alignas(8) GDEMGNCCICI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDEMGNCCICI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDEMGNCCICI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GDEMGNCCICI HFLNLDNLBOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDEMGNCCICI CCPFNEJPEPE)
	{
		return ((::GDEMGNCCICI(*)(::FlatBuffers::ByteBuffer*, ::GDEMGNCCICI))((::PBYTE)hIl2Cpp + GDEMGNCCICI_HFLNLDNLBOE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GDEMGNCCICI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDEMGNCCICI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDEMGNCCICI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MEHAHOOMPLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEHAHOOMPLF&))((::PBYTE)hIl2Cpp + GDEMGNCCICI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDEMGNCCICI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDEMGNCCICI HFLNLDNLBOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDEMGNCCICI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDEMGNCCICI_HFLNLDNLBOE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDEMGNCCICI_ELHEGLOJKPK_OFFSET))(this);
	}
};
