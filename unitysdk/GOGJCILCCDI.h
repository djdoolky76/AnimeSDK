#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LJPPHCKMJOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOGJCILCCDI_DOAPIPKDJEP_1_OFFSET UNITYSDK_OFFSET(0x145465B0)
#define GOGJCILCCDI_DOAPIPKDJEP_OFFSET UNITYSDK_OFFSET(0x14546540)
#define GOGJCILCCDI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GOGJCILCCDI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GOGJCILCCDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A78A0)
#define GOGJCILCCDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOGJCILCCDI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A78E0)
#define GOGJCILCCDI___INIT_OFFSET UNITYSDK_OFFSET(0x7A7880)

inline static constexpr unsigned int GOGJCILCCDI_TypeDefinitionIndex = 9279;

struct alignas(8) GOGJCILCCDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGJCILCCDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOGJCILCCDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GOGJCILCCDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOGJCILCCDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOGJCILCCDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GOGJCILCCDI DOAPIPKDJEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOGJCILCCDI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOGJCILCCDI_DOAPIPKDJEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGJCILCCDI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GOGJCILCCDI DOAPIPKDJEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GOGJCILCCDI CCPFNEJPEPE)
	{
		return ((::GOGJCILCCDI(*)(::FlatBuffers::ByteBuffer*, ::GOGJCILCCDI))((::PBYTE)hIl2Cpp + GOGJCILCCDI_DOAPIPKDJEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LJPPHCKMJOG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJPPHCKMJOG&))((::PBYTE)hIl2Cpp + GOGJCILCCDI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGJCILCCDI_IGEMJOIFLJN_OFFSET))(this);
	}
};
