#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCBIBIHBBCP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNINOEMAJDK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FNINOEMAJDK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNINOEMAJDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809520)
#define FNINOEMAJDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNINOEMAJDK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809510)
#define FNINOEMAJDK_PJIGLANOMEG_1_OFFSET UNITYSDK_OFFSET(0x169315E0)
#define FNINOEMAJDK_PJIGLANOMEG_OFFSET UNITYSDK_OFFSET(0x16931440)
#define FNINOEMAJDK___INIT_OFFSET UNITYSDK_OFFSET(0x8094F0)

inline static constexpr unsigned int FNINOEMAJDK_TypeDefinitionIndex = 16596;

struct alignas(8) FNINOEMAJDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNINOEMAJDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNINOEMAJDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FNINOEMAJDK PJIGLANOMEG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNINOEMAJDK CCPFNEJPEPE)
	{
		return ((::FNINOEMAJDK(*)(::FlatBuffers::ByteBuffer*, ::FNINOEMAJDK))((::PBYTE)hIl2Cpp + FNINOEMAJDK_PJIGLANOMEG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNINOEMAJDK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCBIBIHBBCP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCBIBIHBBCP&))((::PBYTE)hIl2Cpp + FNINOEMAJDK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNINOEMAJDK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FNINOEMAJDK PJIGLANOMEG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNINOEMAJDK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNINOEMAJDK_PJIGLANOMEG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FNINOEMAJDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNINOEMAJDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNINOEMAJDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
