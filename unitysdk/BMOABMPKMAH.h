#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/COCAPPNEKCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMOABMPKMAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BMOABMPKMAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BMOABMPKMAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B100)
#define BMOABMPKMAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMOABMPKMAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B140)
#define BMOABMPKMAH_JGGIGJGCJDE_1_OFFSET UNITYSDK_OFFSET(0x190A8870)
#define BMOABMPKMAH_JGGIGJGCJDE_OFFSET UNITYSDK_OFFSET(0x190A8800)
#define BMOABMPKMAH___INIT_OFFSET UNITYSDK_OFFSET(0x86B0E0)

inline static constexpr unsigned int BMOABMPKMAH_TypeDefinitionIndex = 15676;

struct alignas(8) BMOABMPKMAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOABMPKMAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMOABMPKMAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOABMPKMAH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::COCAPPNEKCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COCAPPNEKCN&))((::PBYTE)hIl2Cpp + BMOABMPKMAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BMOABMPKMAH JGGIGJGCJDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMOABMPKMAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMOABMPKMAH_JGGIGJGCJDE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BMOABMPKMAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMOABMPKMAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMOABMPKMAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOABMPKMAH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BMOABMPKMAH JGGIGJGCJDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BMOABMPKMAH CCPFNEJPEPE)
	{
		return ((::BMOABMPKMAH(*)(::FlatBuffers::ByteBuffer*, ::BMOABMPKMAH))((::PBYTE)hIl2Cpp + BMOABMPKMAH_JGGIGJGCJDE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
