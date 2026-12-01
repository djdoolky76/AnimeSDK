#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBJCCHBACGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCDBPDJGCEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCDBPDJGCEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCDBPDJGCEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806F90)
#define DCDBPDJGCEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCDBPDJGCEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806FD0)
#define DCDBPDJGCEG_PDGKDFDNMIM_1_OFFSET UNITYSDK_OFFSET(0x168A47B0)
#define DCDBPDJGCEG_PDGKDFDNMIM_OFFSET UNITYSDK_OFFSET(0x168A4710)
#define DCDBPDJGCEG___INIT_OFFSET UNITYSDK_OFFSET(0x806F70)

inline static constexpr unsigned int DCDBPDJGCEG_TypeDefinitionIndex = 17163;

struct alignas(8) DCDBPDJGCEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCDBPDJGCEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBJCCHBACGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBJCCHBACGK&))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DCDBPDJGCEG PDGKDFDNMIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCDBPDJGCEG CCPFNEJPEPE)
	{
		return ((::DCDBPDJGCEG(*)(::FlatBuffers::ByteBuffer*, ::DCDBPDJGCEG))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_PDGKDFDNMIM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DCDBPDJGCEG PDGKDFDNMIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCDBPDJGCEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_PDGKDFDNMIM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DCDBPDJGCEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCDBPDJGCEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDBPDJGCEG_IGEMJOIFLJN_OFFSET))(this);
	}
};
