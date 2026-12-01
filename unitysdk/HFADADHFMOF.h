#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PHFLEELNOJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFADADHFMOF_DOAEFHHKGOP_1_OFFSET UNITYSDK_OFFSET(0x1822EF50)
#define HFADADHFMOF_DOAEFHHKGOP_OFFSET UNITYSDK_OFFSET(0x1822EE50)
#define HFADADHFMOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HFADADHFMOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HFADADHFMOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848B40)
#define HFADADHFMOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFADADHFMOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848B30)
#define HFADADHFMOF___INIT_OFFSET UNITYSDK_OFFSET(0x848B10)

inline static constexpr unsigned int HFADADHFMOF_TypeDefinitionIndex = 17495;

struct alignas(8) HFADADHFMOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADADHFMOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFADADHFMOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HFADADHFMOF DOAEFHHKGOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFADADHFMOF CCPFNEJPEPE)
	{
		return ((::HFADADHFMOF(*)(::FlatBuffers::ByteBuffer*, ::HFADADHFMOF))((::PBYTE)hIl2Cpp + HFADADHFMOF_DOAEFHHKGOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADADHFMOF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HFADADHFMOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFADADHFMOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFADADHFMOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HFADADHFMOF DOAEFHHKGOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFADADHFMOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFADADHFMOF_DOAEFHHKGOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PHFLEELNOJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHFLEELNOJK&))((::PBYTE)hIl2Cpp + HFADADHFMOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADADHFMOF_ELHEGLOJKPK_OFFSET))(this);
	}
};
