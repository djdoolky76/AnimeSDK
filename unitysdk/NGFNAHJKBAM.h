#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKKGKIGALLA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGFNAHJKBAM_DCHIMCJHGNJ_1_OFFSET UNITYSDK_OFFSET(0x1BB8D600)
#define NGFNAHJKBAM_DCHIMCJHGNJ_OFFSET UNITYSDK_OFFSET(0x1BB8D590)
#define NGFNAHJKBAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGFNAHJKBAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGFNAHJKBAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887180)
#define NGFNAHJKBAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGFNAHJKBAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887170)
#define NGFNAHJKBAM___INIT_OFFSET UNITYSDK_OFFSET(0x887150)

inline static constexpr unsigned int NGFNAHJKBAM_TypeDefinitionIndex = 9362;

struct alignas(8) NGFNAHJKBAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFNAHJKBAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKKGKIGALLA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKKGKIGALLA&))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NGFNAHJKBAM DCHIMCJHGNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGFNAHJKBAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_DCHIMCJHGNJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NGFNAHJKBAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGFNAHJKBAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NGFNAHJKBAM DCHIMCJHGNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGFNAHJKBAM CCPFNEJPEPE)
	{
		return ((::NGFNAHJKBAM(*)(::FlatBuffers::ByteBuffer*, ::NGFNAHJKBAM))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_DCHIMCJHGNJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFNAHJKBAM_ELHEGLOJKPK_OFFSET))(this);
	}
};
